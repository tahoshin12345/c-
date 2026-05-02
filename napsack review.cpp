#include<iostream>
using namespace std;
struct product
{
    float weight;
    float value;
    float rat;
};
void insertionSortByRatio(product p[], int n) {
    for (int i = 1; i < n; ++i) {
        product key = p[i];
        int j = i - 1;
        while (j >= 0 && p[j].rat < key.rat) {
            p[j + 1] = p[j];
            j = j - 1;
        }
        p[j + 1] = key;
    }
}
int main()
{
    product p[3];
    p[0].weight=10;
    p[0].value=60;
    p[1].weight=20;
    p[1].value=100;
    p[2].weight=30;
    p[2].value=120;

    for(int i=0;i<3;i++)
    {
        p[i].rat=p[i].value/p[i].weight;
    }
    insertionSortByRatio(p, 3);
    float maxCapacity = 50;
    float currentWeight=0;
    float recentValue = 0;
for(int i=0;i<3;i++)
{
    if(currentWeight+p[i].weight<=50)
    {
       recentValue+=p[i].value;
       currentWeight+=p[i].weight;
    }
    else
    {
        float remain=maxCapacity-currentWeight;
        recentValue+=remain*p[i].value/p[i].weight;
        break;
    }
    cout<< "CW= "<<currentWeight<<endl;
    cout<< "CV= "<<recentValue<<endl;
    cout<<endl;
}

    cout<< "Nap FUll\nTV="<<recentValue;
}

