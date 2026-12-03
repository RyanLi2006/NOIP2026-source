#include<iostream>
using namespace std;
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    int c,t;
    cin>>c>>t;
    for(int q=0;q<t;q++)
    {
        int n,p;
        cin>>n>>p;
        int fangzi[n];
        for(int w=0;w<n;w++)
        {
            cin>>fangzi[w];
        }
        cout<<(n+p)%1000000007<<endl;
    }
    fclose(stdin);
    fclose(stdout);
    return 0;
}
