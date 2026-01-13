#include<iostream>
using namespace std ; 
int main()
{
    int arr[5]={1,4,2,5,6} , i , j , n ,size ,key  ;
    n= sizeof (arr) / sizeof(arr[0]) ; 
    cout<<"enter the word to be searched ";
    cin>> key ; 
    for (i=0;i<n;i++)
    {
        if(arr[i]==key )
        {
            cout<<"your keyword is on index "<<i ;
            break; 
        }
        
    }
    if(i==n){
    cout<<"not found "; }
    return 0 ; 
}
    