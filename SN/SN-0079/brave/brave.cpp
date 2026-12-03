//SN-0079 ÕÅº²•N 
#include<bits/stdc++.h>
#define int long long
#define mod 998244353
#define maxn 500005
using namespace std;
int c,T,n,q,a[maxn],x[maxn];
int pre[maxn];

int fin(int y){
	int now=0;
	for(int i=1ll<<18;i>=1;i>>=1)
		if(now+i<=n&&x[now+i]<y)now+=i;
	return now;
}
void work(){
	cin>>n>>q;
	pre[0]=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
	}
	for(int i=1;i<=n;i++)cin>>x[i];
	int b,y,r,ll,rr,f,fl;
	for(int i=1;i<=q;i++){
		cin>>b>>y>>r;
		if(y>x[n]){
			cout<<b<<" ";
			continue;
		}
		ll=fin(y),rr=ll+1,f=1,fl=1;
		while(r){
			if(f){
				if(rr>n)break;
				if(x[rr]-y>r)break;
				r-=x[rr]-y,y=x[rr];
				if(b>=a[rr])b+=a[rr],rr++,fl=1;
				else if(fl==-1)break;
				else f=!f,fl=-1;
			}
			else{
				if(ll<1)break;
				if(y-x[ll]>r)break;
				r-=y-x[ll],y=x[ll];
				if(b>=a[ll])b+=a[ll],ll--,fl=1;
				else if(fl==-1)break;
				else f=!f,fl=-1;
			}
		}
		cout<<b<<" ";
	}
	cout<<"\n";
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--)work();
	return 0;
}

