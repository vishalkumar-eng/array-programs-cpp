#include<iostream>
#include<climits>
using namespace std;
// minimun element in array
int getMin(int num[],int n)
{
  int min=INT_MAX;
  for(int i=0;i<n;i++)
  {
    if(num[i]<min)
    {
      min=num[i];
    }
  }
  // maximun element in array

}
int getMax(int num[],int n)
{
  int max=INT_MIN;
  for(int i=0;i<n;i++)
  {
    if(num[i]>max)
    {
      max=num[i];
    }
  }
  return max;
}
int main()
{
  int size;
  cin>>size;
  int num[100];
  for(int i=0;i<size;i++)
  {
    cin>>num[i];
  }
  cout<<"maximun element in array"<<getMax(num,size)<<endl;
  cout<<"minimun element in array"<<getMin(num,size)<<endl;
}