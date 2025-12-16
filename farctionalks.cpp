#include<iostream>
#include<algorithm>
using namespace std;

int main()
{
    int n,capacity;
    cout<<"This the fractional knapsack code";
    int value[20],weight[20];
    double ratio[20];

    for (int i=0;i<n;i++)
    {
        cout<<"Enter the value and weight of an item : "<<i+1;
        cin>>value[i]>>weight[i];
        ratio[i]=(double)value[i]/weight[i];

    }

    cout<<"Enter the capacity of the kanpsack: ";
    cin>>capacity;

    for (int i=0;i<n-1;i++){
        for (int j=i+1;j<n;j++){
            if (ratio[i]<ratio[j])
            {
                swap(ratio[i],ratio[j]);
                swap(value[i],value[j]);
                swap(weight[i],weight[j]);
            }
        }
    }

    int currwt=0;
    double totalvalue=0;

    for (int i=0;i<n;i++)
    {
        if (currwt+weight[i]<=capacity){
            currwt += weight[i];
            totalvalue+=value[i];
        }
        else{
            int remain=capacity-currwt;
            totalvalue+=value[i]*((double)remain/weight[i]);
            break;
        }
    }
    
    cout<<"\nMaximum value we can put = "<<totalvalue<<endl;
    return 0;
}