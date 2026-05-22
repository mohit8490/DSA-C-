


// Great, you’ve implemented LeetCode 567. Permutation in String using a sliding window + frequency array approach. Let’s do a step-by-step dry run of your code for

// s1 = "ab"
// s2 = "eidbaooo"

// 🔹 Step 1: Preprocess substring s1

// s1 = "ab"
// We build its frequency array freq[26]:
// For 'a': freq['a'-'a'] = freq[0]++ → freq[0] = 1
// For 'b': freq['b'-'a'] = freq[1]++ → freq[1] = 1
// So,
// freq = [1, 1, 0, 0, 0, 0, ..., 0]   // only 'a' and 'b'



// 🔹 Step 2: Window size

// window_size = s1.length() = 2
// We now check every substring of length 2 in s2 = "eidbaooo".



// 🔹 Step 3: Loop over s2

// Iteration 1: i = 0
// Take window "ei"
// Build window frequency:
// 'e': index = 4 → window_freq[4]++
// 'i': index = 8 → window_freq[8]++
// So,
// window_freq = [0, 0, 0, 0, 1, 0, ..., 1 at index 8, rest 0]
// Compare with freq = [1,1,...] → Not equal 
// Iteration 2: i = 1
// Take window "id"
// Build window frequency:
// 'i': index = 8 → window_freq[8]++
// 'd': index = 3 → window_freq[3]++
// So,
// window_freq = [0,0,0,1,0,...,1 at index 8,...]
// Compare → Not equal ❌
// Iteration 3: i = 2
// Take window "db"
// Build window frequency:
// 'd': index = 3 → window_freq[3]++
// 'b': index = 1 → window_freq[1]++
// So,
// window_freq = [0,1,0,1,0,0,...]
// Compare → Not equal ❌
// Iteration 4: i = 3
// Take window "ba"
// Build window frequency:
// 'b': index = 1 → window_freq[1]++
// 'a': index = 0 → window_freq[0]++
// So,
// window_freq = [1,1,0,0,0,...]
// Compare → Equal to freq! ✅
// Hence, return true.



// 🔹 Step 4: Main prints

// Yes, a permutation of ab exists in eidbaooo
// ⚡ Summary of Dry Run
// Checked substrings of length 2 in "eidbaooo":
// "ei" → not match
// "id" → not match
// "db" → not match
// "ba" → match ✅
// So "ab" (or "ba") exists as a permutation inside s2.

//151
//***********************************************************************************************************************
//*******************************************  LEETCODE 567.  permutation of string  ****************************************************************************
//***********************************************************************************************************************

#include<iostream>
using namespace std;

bool is_permutation(int freq1[], int freq2[]){  
	for(int i = 0; i < 26; i++){
		if(freq1[i] != freq2[i]){ // agar string freq != window freq then   false
			return false;
		}
	}
	return true;          // window means it is the area of size equal to size of substring in which we actually find our char of substring inn string
}

bool permutation(string s1 , string s2){       // fnf me do string lenge s1 is substring wich is found in s2 string big wali
	
	if (s1.length() > s2.length()) {      // agar substring > string se hi badi ho jayegi tab false
        return false;
    } 
    
	int freq[26] = {0};  // substring ki freq nikalenge.  26 alphabet hote he islilye 26 size ka ek array
	
	for(int i = 0; i < s1.length(); i++){ // loop substring me chalega
		int idx = s1[i] - 'a';           // har alphabet ka idx nikalne ke liye
		freq[idx];
		idx++;                     // array me idx par 0 ko ++ kar denge
	}
	
    int window_size = s1.length();	    // ab hum ek window_size lene window_size means substring ka size jisme me substring ke har char dhundenge dhundege. for ex. ias me substring = "ab" so size of window = 2	
    for(int i = 0; i <= s2.length(); i++){ // ab hum badi wali string par loop lagayenge
	 	int window_idx = 0 , idx = i;  // us window_idx ko initial = ; or idx = i  means hum abhi string ke current value par chal rahe he
	 	
	 	int window_freq[26] = {0};  // ab window ke andar ke jo alhapbet he 
		
		while(window_idx < window_size && idx < s2.length()){ // 
			window_freq[s2[idx] - 'a']++;    //s2[idx] - 'a' means window_idx   and   window_freq[s2[idx] - 'a']++;  window_freq index   
			window_idx++; idx++;
		} 
		
		if(is_permutation(freq, window_freq)){
			return true;
		}
		
		
	}
	return false;
}


int main(){
	string s1 = "ab";      // substring s1
    string s2 = "eidbaooo";   // string s2

    if (permutation(s1, s2)) {
        cout << "Yes, a permutation of " << s1 << " exists in " << s2 << endl;
    } else {
        cout << "No, a permutation of " << s1 << " does not exist in " << s2 << endl;
    }
	
	return 0;
}