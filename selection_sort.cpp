#include<iostream>
using namespace std;
 //  int this code TC is O(n^2 * logn)
void printarr(int darr[], int n ){

for (int i = 0; i < n; i++)
{
    cout << darr[i];
}


}

void selectionsort(int arr[], int n ){

    for (int i = 0; i < n; i++)
    {
        int minIdx = i;
        for (int j = i+1; j < n; j++)
        {
            if (arr[j] < arr[minIdx] )
            {
                minIdx = j;
            }
            
        }
        swap(arr[i] , arr[minIdx]);
    }
    
printarr(arr , n );

}

int main() {

   int arr[] = {5,4,6,3,1,2};
   int n = sizeof(arr)/sizeof(arr[0]);
   selectionsort(arr , n );
    
    return 0;
}