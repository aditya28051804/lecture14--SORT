#include<iostream>
using namespace std;

void print(int arr[], int n)
{
for (int i = 0; i < n; i++)
{
    cout << arr[i];
}

}




void insertsort(int arr[], int n ){
    for (int  i = 0; i < n; i++)
    {
        int current = arr[i] ;
        int prev = arr[i-1];
        while ((i-1)>= 0 && prev < current)
        {
            swap(arr[prev], arr[i]);
            
            
        }
               

    }
    print(arr , n);
    
}

int main() {

   int arr[5] = {5,6,7,4,3};
insertsort(arr , 5);
    return 0;
}