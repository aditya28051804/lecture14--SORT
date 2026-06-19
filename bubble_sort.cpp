#include<iostream>
using namespace std;
int main() {
    void sort(int nums[], int n );
// sorting means arranging the arrays in the desired way eg - ascending or decending
   int arr[] = {8,9,6,4};
   int n = sizeof(arr)/sizeof(arr[0]);

   cout << n ;
   cout << endl;
   sort(arr , n);
   
    return 0;
}

void sort(int nums[], int n ){

    int b[n];
     for (int i = 0; i < n; i++)
     {
         if (nums[i] > nums[i+1])
         {
            b[i] = nums[i+1];
            b[i+1] = nums[i];

         }
         if (nums[i] < nums[i+1])
         {
            b[i] = nums[i];
         }
         
         

         cout << b << " ";
        
     }
     

}