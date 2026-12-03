#include<bits/stdc++.h>
#define ll long long
using namespace std;

const ll inf=1e18;

inline ll read(){
	ll x=0,f=1;
	char ch=getchar();
	while(ch<'0'||'9'<ch){if(ch=='-')f=-1;ch=getchar();}
	while('0'<=ch&&ch<='9'){x=(x<<3)+(x<<1)+ch-'0';ch=getchar();}
	return x*f;
}
inline void write(ll x){
	if(x<0){putchar('-');x=-x;}
	if(x<10)putchar(x+'0');
	else{write(x/10);putchar(x%10+'0');}
}

int c,t;
ll a,b,ans=inf;

void dfs(int x,ll sum,vector<pair<ll,int> > p){
	if(x==p.size()){
		ll cnt=(b/sum+(b%sum!=0))*sum-b;
		ans=min(ans,(b+cnt)/__gcd(b+cnt,a+cnt)*(a+cnt));
		return ;
	}
	dfs(x+1,sum,p);
	for(int i=1;i<=p[x].second;i++){
		sum*=p[x].first;
		dfs(x+1,sum,p);
	}
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);

	c=read(),t=read();
	while(t--){
		a=read(),b=read();
		if(a<b)swap(a,b);
		ll k=a-b,cntk=k;
		if(k==1){
			write(a*b),cout<<endl;
			continue;
		}
		vector<pair<ll,int> > p;
		for(ll i=2;i*i<=k;i++){
			if(i>cntk)break;
			if(cntk%i==0){
				int num=0;
				while(cntk%i==0)cntk/=i,num++;
				p.push_back({i,num});
			}
		}
		if(cntk>1)p.push_back({cntk,1});
		dfs(0,1,p);
		write(ans),cout<<endl;
		ans=inf;
	}
	
	return 0;
} 
