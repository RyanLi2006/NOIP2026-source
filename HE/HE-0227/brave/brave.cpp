//++RP
#include<bits/stdc++.h>
using namespace std;
typedef unsigned long long ull;
typedef long long ll;
const int MAXN=500005;
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 100000000000000
--------------------------------
0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/
ll C,T,fx;//fang xiang
ll n,q,it;
//er fen da an
ll md;
struct monster
{
    ll a;
    ll n;
    bool is_die;

};
vector<monster>mo(MAXN);
vector<ll>b(MAXN,0);
vector<ll>y(MAXN,0);
vector<ull>r(MAXN,0);
//vector<ll>ans;

bool bi_find(ll pos)
{
    ll l=0;//left
    ll r=n;//right
    md=(l+r)/2;//middle
    while(l!=md)
    {
        if(mo[md].n==pos)
        {
            return true;
        }
        if(mo[md].n>pos)
        {
            r=md;
        }
        else
        {
            l=md;
        }
        md=(l+r)/2;
    }
    return false;
}
//很久很久以前，巨龙突然出现，带来灾难带走了公主又消失不见——ilem
int main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);//remember to quxiaozhushi
	ios::sync_with_stdio(0);
	cin.tie(0);

	cin>>C>>T;
	while(T--)
    {
        cin>>n>>q;
        for(ll i=1;i<=n;i++)
        {
            cin>>mo[i].a;
        }
        for(ll i=1;i<=n;i++)
        {
            cin>>mo[i].n;
        }
      //  sort();输入保证n有序
        for(ll j=1;j<=q;j++)
        {
            cin>>b[j]>>y[j]>>r[j];
//			cout<<"in OK";
            for(ll i=1;i<=n;i++)
            {
                mo[i].is_die=false;//CSH
            }
            fx=1;
            
            while(r[j]--)
            {
			//	cout<<"-------";
                y[j]+=fx;//雷霆大模拟
                if(bi_find(y[j])==true)
                {
                    if(mo[md].is_die==false)
                    {
                        if(b[j]>=mo[md].a)
                        {
                            b[j]+=mo[md].a;
                            mo[md].is_die=true;//beat it
                        }
                        else
                        {
                            fx=fx==1?-1:1;//turn back
                        }
                    }
                }

            }
            cout<<b[j]<<" ";


        }
        cout<<"\n";
    }



	return 0;
}
