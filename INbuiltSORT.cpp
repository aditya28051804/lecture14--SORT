#include<iostream>
#include<algorithm>
using namespace std;

// sort is defined in the library - <algorithm>


void print(int arr[] , int n ){

    for (int i = 0; i < n; i++)
    {
        cout << arr[i] << " ";
    }
    


}
int main() {

    // this is used with 'sort'
    // sort(from index , to index) - for ascending order - by default it gets sort
    // sort (from index , to index, greater<int>()) - this function need to be written for descending order

    int arr[8] = {9,4,65,56,798,456,156,45};
    sort(arr, arr+8);
    print(arr, 8);
    return 0;
}