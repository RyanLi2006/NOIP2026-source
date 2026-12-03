#include<bits/stdc++.h>
using namespace std;
const long long N=5e5+5;
long long a[N];
long long kk[N];
long long n,q;
long long b,y,r;
long long x[N];
long long tim;
long long lsl,lsr;
bool flag;
void play(long long tp){
	if(b>=a[tp]){
		b+=a[tp];
		//if(a[tp]!=0)
		tim=0;
		a[tp]=0;
		if(flag)
			lsl++;
		else
			lsr--;
	}
	else
		flag=1-flag,tim++;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	long long c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++)
			cin>>a[i],kk[i]=a[i];
		memset(x,0,sizeof x);
		for(int i=1;i<=n;i++)
			cin>>x[i];
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			flag=1;
			for(int i=1;i<=n;i++)
				a[i]=kk[i];
			long long tp=upper_bound(x+1,x+n+1,y)-x;
			lsl=tp,lsr=tp;
			if(tp!=1)
				lsr--;
			tim=0;
			while(r>=0){
				//cout<<"\n"<<lsl<<" "<<lsr<<" "<<flag<<" "<<b<<" "<<y<<" "<<r<<" "<<tp<<" "<<x[tp]<<"\n";
				if(tp==n+1)
					break;
				if(r>=abs(x[tp]-y))
					play(tp);
				if(tim>=2){
					//cout<<"Time break\n";
					break;
				}
				r-=abs(x[tp]-y);
				y=x[tp];
				if(flag)
					tp=lsl;
				else
					tp=lsr;
				if(lsl>n||lsr<1)
					break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
}
