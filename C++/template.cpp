#include <iostream>
using namespace std;

template <typename K> 
int min(K x[], int size, int starter)
{   
    int i=0+starter, mindex=i;
    while(i<size)
    {
        if(x[i] < x[mindex])
        {
            mindex=i;
        }

        i++;
    }
    return mindex;
};

int main()
{
    char ar1[5]={'f','j','k','d','c'};
    int ar2[5]={2,0,8,9,6};
    float ar3[3]={1.26,2.358,1.13};
    cout<<min<char>(ar1,5,0)<<'\n';
    cout<<min<int>(ar2,5,0)<<'\n';
    cout<<min<float>(ar3,3,0)<<'\n';
    return 0;
}