#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const int N=600005;

int c,t,n,q,x[N];
ll a[N],pre[N];

ll dp[N];
void C(){
	for(int i=1;i<=n;i++){
		pre[i]=pre[i-1]+a[i];
	}
	for(int i=1;i<=n;i++){
		dp[i]=max(dp[i-1],a[i]-pre[i-1]);
	}
	for(;q--;){
		ll b,y,tim;
		cin >>b>>y>>tim;
		
		int l=0,r=n+1;
		while(l+1<r){
			int mid=(l+r)>>1;
			if(x[mid]-y<=tim)l=mid;
			else r=mid;
		}
		int p=l;
		
		l=0,r=n+1;
		while(l+1<r){
			int mid=(l+r)>>1;
			if(dp[mid]<=b)l=mid;
			else r=mid;
		}
		p=min(p,l);
		cout <<pre[p]+b<<" ";
	}
} 

int pp(int d,int l,int r){
	if(d==1){
		if(r>n)return -1;
		return r;
	}else{
		if(l<1)return -1;
		return l;		
	}
}

void A(){
	for(;q--;){
		ll b,y,tim;
		cin >>b>>y>>tim;
		int l=0,r=n+1;
		while(l+1<r){
			int mid=(l+r)>>1;
			if(x[mid]<y)l=mid;
			else r=mid;
		}
		int d=1;
		bool lb=0,rb=0;
		while(tim){
			int p=pp(d,l,r);
			if(p==-1)break;
			tim-=abs(y-x[p]);
			y=x[p];
			if(tim<0)break;
			if(a[p]<=b){
				b+=a[p];
				if(d==1)r++,rb=0;
				else l--,lb=0;
			}else{
				if(d==1)r++,rb=1;
				else l--,lb=1;
				d*=-1;
			}
			if(lb && rb)break;
		}
		cout <<b<<" ";
	}
}


int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cin >>c>>t;
	for(;t--;){
		cin >>n>>q;
		for(int i=1;i<=n;i++){
			cin >>a[i];
		}
		for(int i=1;i<=n;i++){
			cin >>x[i];
		}
		if(c>=1 && c<=2)A();
		if(c>=4 && c<=9)A();
		if(c>=15 && c<=17)C();
		cout <<"\n";
	}
	return 0;
} 
