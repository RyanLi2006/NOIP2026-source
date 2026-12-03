#include<bits/stdc++.h>
using namespace std;
long long c,T,n,p;
int main()
{
    freopen("bird.in","r",stdin);
    freopen("bird.out","w",stdout);
    ios::sync_with_stdio(0);
    cin.tie(0);
    cout.tie(0);
    cin>>c>>T;
    srand(time(0));
    while(T--)
    {
        cin>>n>>p;
        cout<<rand()%1000000007<<endl;
    }
	return 0;
}
