#include<iostream>
using namespace std ;
int main ()
{
    int arr[6]={1,5,6,3,8,2} , i , j ;
    int n = sizeof(arr) / sizeof(arr[0]) ; 
    bool swapped = false ;  
    for(i=0;i<n;i++ )
    {
        for(j=0;j<n-i-1;j++)
        {
            if(arr[j]>arr[j+1])
            {
                swap(  arr[j],arr[j+1]) ; 
                 swapped = true ; 
            }
        }
        if(!swapped ){break;}

        
    }
      cout << "Sorted array: ";
    for (i = 0; i < n; i++) {
        cout << arr[i] << " ";
   }
    cout << endl;
}