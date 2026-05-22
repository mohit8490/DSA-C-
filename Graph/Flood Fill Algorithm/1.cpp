#include<iostream>
#include<vector>
using namespace std;




void convertImage(vector<vector<int>>& image, int originalColor, int startingRow, int startingCol, int newColor, vector<vector<bool>>& visited) {

   
// Base cases
    if(originalColor == newColor && visited[startingRow][startingCol]){
        return; // No need to fill if the original color is the same as the new color
    }
    if(startingRow < 0 || startingCol < 0 || startingRow >= image.size() || startingCol >= image[0].size()){
        return; // Boundary check
    }
    if(image[startingRow][startingCol] != originalColor || visited[startingRow][startingCol]){
        return; // Check if the current pixel is not the original color or already visited
    }
    
    visited[startingRow][startingCol] = true;
    image[startingRow][startingCol] = newColor; // Change the color of the current pixel
    
    convertImage(image, originalColor, startingRow + 1, startingCol, newColor, visited);     // Down
    convertImage(image, originalColor, startingRow - 1, startingCol, newColor, visited);     // Up
    convertImage(image, originalColor, startingRow, startingCol + 1, newColor, visited);     // Right
    convertImage(image, originalColor, startingRow, startingCol - 1, newColor, visited);     // Left

     // Change the color of the current pixel after exploring all directions

}


vector<vector<int>> helper(vector<vector<int>>& image, int startingRow, int startingCol, int newColor) {

    vector<vector<bool>> visited(image.size(), vector<bool>(image[0].size(), false));

    int originalColor = image[startingRow][startingCol];

    convertImage(image, originalColor, startingRow, startingCol, newColor, visited);

    return image;
}





int main(){

    vector<vector<int>> image = {
        {1, 1, 1},
        {1, 1, 0},
        {1, 0, 1}};

    int startingRow = 1;
    int startingCol = 1;
    int newColor = 2;

    vector<vector<int>> newImage = helper(image, startingRow, startingCol, newColor);
    cout << "New Image after Flood Fill:" << endl;
    for (const auto& row : newImage) {
        for (int pixel : row) {
            cout << pixel << " ";
        }
        cout << endl;
    }
    return 0;
}