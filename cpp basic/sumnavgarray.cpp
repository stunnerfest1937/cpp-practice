#include<iostream>
using namespace std ;
int get_sum(int arr[],int n)
{
    int sum=0;
    for(int i=0;i<n;i++)
    {
        sum+=arr[i];
    }
    return sum;     
}
double get_average(int arr[],int n)
{
    int sum=get_sum(arr,n);
    return (double)sum/n;
}
int main ()
{
    int arr[]={1,2,3,4,5};
    int n=sizeof(arr)/sizeof(arr[0]);
    cout<<sizeof(arr[0])<<endl;
    int sum=get_sum(arr,n);
    double avg=get_average(arr,n);
    cout<<"Sum is "<<sum<<endl;
    cout<<"Average is "<<avg<<endl;
    return 0 ;
}