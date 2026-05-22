#include<iostream>
using namespace std;


////*********************************************************************** 
//                 pass  by  reference
//***********************************************************************

// by using pointers
void changeZ(int* ptrZ){
	*ptrZ = 20;
} 

// by using alias
void changeZa(int& ptrZ){
	ptrZ = 20;
} 





int main(){
	
	int a = 10;
	int* ptr = &a;   // * means we make pointer.   & means we store address of a , not value of a.
	
	cout<< ptr<<endl;  //  this value of ptr which is nothing but a address of a
	cout<< &a<<endl;     //  this is address of a 
    cout<<*(&a)<<endl;  // this is value of a(address par rakhi hui value)
    cout<<*ptr<<endl;     // this is value of a(address par rakhi hui value)  same as above
	cout<< &ptr<<endl;   //   here this value is diff than other.  because it is a adddress of ptr not value of ptr.
	


//******************************************************************************	
// pointer   to    pointer
//***********************************************************************
// one pointer store the address of another pointer

    int b = 25;
    int* ptr2 = &b;
    int** ptr3 = &ptr2;
    
    cout<<ptr3<<endl;   // address of ptr2 
    cout<<&ptr2<<endl;  // address of ptr2 
    cout<<*ptr3<<endl;  // value of ptr2  (which is equal to address of b)
    cout<<ptr3<<endl;   // value of ptr2(which is equal to address of b)
    cout<<b<<endl;       // value of b
    cout<<*(&b)<<endl;   // value of b
    cout<<**ptr3<<endl;   // value of b
    cout<<&ptr3<<endl;     // address of ptr3

  
  
 //***********************************************************************  
//  Dereference  operators  =  *
//  Dereference  operators = value at address.  Ex- *(&a)  => &a means address of a. and   *(&a) is the value of a.
//***********************************************************************
    
    cout<<*(&a)<<endl;          // for printing original value of a variable we use         a  or  *(&a)
    
//  cout<<*(&ptr)<<endl;        / for printing the value of pointer we only use  *(name_of_pointer).   not use   *(&name_of_pointer) because it print again address
    cout<<*(ptr)<<endl;
    
    cout<<*(&b)<<endl;         // for printing original value of a variable we use         b  or  *(&b)
    
//  cout<<*(&ptr2)<<endl;      // for printing the value of pointer we only use  *(name_of_pointer).   not use   *(&name_of_pointer) because it print again address
    cout<<*(ptr)<<endl;

    cout<<*(ptr3)<<endl;   // it prinnt the value at address of   ptr2.  
    cout<<*(*(ptr3))<<endl;  // this print in 1st step *(ptr3) which is equal to address of ptr2. and in 2nd step  *(*(ptr3))  it print the value of address of ptr2 which is equal to 25. which is our answer
    



//*********************************************************************** 
//                      NUll pointer
//*********************************************************************** 
//  null pointer = a pointer that doesn't point to any location

    int* ptr100 = NULL;
    cout<<ptr100<<endl;
    
// Q1.
    int a1 = 5;
    int* ptra = &a;
    int** ptr_ptr  = &ptra;
    
    cout<<ptra<<endl;
    cout<<*ptr_ptr<<endl;  // both are equal
    cout<<&a1<<endl;


////*********************************************************************** 
//                 pass  by  reference        using pointer
//***********************************************************************


    int aZ = 10;
    changeZ(&aZ);    // is aZ ki address pass kiya he (using pointer)
    cout<<aZ;
    changeZa(aZ);    // pass by reference using alias
    cout<<aZ;
    
    
//  Array is nothing but a pointer(because 1st element of array is act as pointer for other elements )

    int array[5] = {1, 5, 4, 8, 9};

    cout<<array<<endl;  //  address of 0th element of an array because it is act as  a pointer  
    
    cout<<*array<<endl;   // it print the value of 0th index number
    cout<<(*array + 1)<<endl;      // it print the value of 0th index number.   means +1 = 4bytes which is the next number
    cout<<(*array + 2)<<endl;       // it print the value of 1st index number
    cout<<(*array + 3)<<endl;       // it print the value of 2nd index number
    cout<<(*array + 4)<<endl;        // it print the value of 3rd index number
    
//   inncrement/discrement         in pointer

    int m = 10;
    int* ptrm = &m;
    
    cout<<ptrm<<endl;    ///   0x6ffdac

    ptrm++;             // pointer me +1 karne se 1 value add nahi hogi balki 1 value jitni jagah add hogi meand 1 value = 4 bytes. so +1 karne se 4 bytes ki memeory pointer me add ho jaygi
    cout<<ptrm<<endl;   //   0x6ffdb0   value after adding +1 = 4 bytes of integer (1 for char)

    ptrm--;
    cout<<ptrm<<endl;

    ptrm = ptrm + 5;  // ptr address + 5*4
    cout<<ptrm<<endl;

    
    ptrm += 3;
    cout<<ptrm<<endl;  // here 3+ means  4*3 = 12 bytes memeory added

    
    
// adding/subtraction   in pointer


    int c = 20;
    int* ptrc = & c;

    int d = 30;
    int* ptrd = & d;

    cout<<ptrc<<endl;  // address of c
    cout<<ptrd<<endl;  // address of d

    cout<< ptrc - ptrd<<endl;    // it gives that how many integer we can store(let address of c = 100 and address of d = 108,  then ptrc - ptrd = 8bytes(which is equal to 2 means we can store 2 integer value))

    
    
	return 0;
}