#include<bits/stdc++.h>
using namespace std;
#define ll long long
struct ss{
	ll x,a;
} a[200000];
bool cmp(ss a,ss b)
{
	return a.x<b.x;
}
ll pre[200000],nex[200000],vis[200000];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(int xxxx=0;xxxx<t;xxxx++){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++)
		scanf("%lld",&a[i].a);
		for(int i=1;i<=n;i++)
		scanf("%lld",&a[i].x);
		sort(a+1,a+n+1,cmp);
		for(int jj=0;jj<q;jj++){
			for(int i=1;i<=n;i++)
			nex[i]=i+1;
			for(int i=1;i<=n;i++)
			pre[i]=i-1;
			for(int i=1;i<=n;i++)
			vis[i]=0;
			nex[n+1]=n+1;
			pre[0]=0;
			//------------------
			ll b,y,r;
			ll now=0;
			scanf("%lld%lld%lld",&b,&y,&r);
			//cout<<b<<y<<r;
			ll pos=1000000000000000LL;
			for(int i=1;i<=n;i++)
			if(a[i].x>y){
				now=a[i].x-y;
				//cout<<a[i].x<<" "<<y<<"\n";
				y=a[i].x;
				pos=i;
				break;
			}
			if(pos==1000000000000000LL)
			//cout<<b<<" ";
			printf("%lld ",b);
			else {
				int aaa=1;
				while(now<=r){
					//cout<<b<<" "<<pos<<" "<<now<<" "<<a[pos].a<<"\n";
					if(pos==0||pos==n+1)
					break;
					if(a[pos].a<=b)
					{
						if(!vis[pos])
						b+=a[pos].a;
						vis[pos]=1;
						if(aaa)
						pre[pos]=nex[pos],pos=nex[pos],now+=nex[pos]-pos;
						else
						nex[pos]=pre[pos],pos=pre[pos],now-=pre[pos]-pos;
						
					}
					else{
						if(vis[pos]==1){
							break;
						}
						vis[pos]=1;
						aaa=1-aaa;
						if(aaa)
						pos=nex[pos],now+=nex[pos]-pos;
						else
						pos=pre[pos],now-=pre[pos]-pos;
					}
				}
				//cout<<b<<" ";
			printf("%lld ",b);
			}
		}
			cout<<"\n";
		
		//for(int i=1;i<=n;i++)
		//cout<<a[i].a<<" "<<a[i].x<<"\n";
	}
}
/*0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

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
4 5 1000000000000000*/

