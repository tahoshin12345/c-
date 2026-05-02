#include<iostream>
using namespace std;
class item
{
    public:
    float value;
    float weight;
    float ratio;
};
void sort(item i1[],int n)
{
    for(int i=0;i<n-1;i++)
    {
        int minind=i;
        for(int j=i+1;j<n;j++)
        {
            if(i1[j].ratio>i1[minind].ratio)
            {
                minind=j;
            }
        }
        if(minind!=i)
        {
            swap(i1[i],i1[minind]);
        }
    }
}
int main()
{
    int capacity=16;
    float value=0;
    int n;
    cout<< "enter how many item you have ";
    cin>>n;
    item i1[n];
    for(int i=0;i<n;i++)
    {

        cout<<"weight "<<i+1<<"->";
        cin>>i1[i].weight;
        cout<<"value "<<i+1<<"->";
        cin>>i1[i].value;
        i1[i].ratio=i1[i].value/i1[i].weight;
    }
    cout<<"\n---------------------\n";
    cout<<"sorted \n-------\nw v r\n";
    sort(i1,n);

        for(int i=0;i<n;i++)
        {
            cout<<i1[i].value<<" "<<i1[i].weight<<" "<<i1[i].ratio<<endl;
        }
        cout<<"\n------------------------\n";
    for(int i=0;i<n;i++)
    {
        if(capacity<=0)
            break;
        if(capacity < i1[i].weight)
        {
            float f=capacity/i1[i].weight;
            capacity-=f*i1[i].weight;
            value+=i1[i].value*f;
            cout<<i1[i].weight*f<<" ";
        }
        else
        {
            capacity-=i1[i].weight;
            value+=i1[i].value;
            cout<<i1[i].weight<<" ";
        }
    }
    cout<<"\ntotal Value: "<<value;

}
