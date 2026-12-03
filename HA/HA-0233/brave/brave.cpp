#include<bits/stdc++.h>
#define ll long long
#define gc getchar
using namespace std;

const int N=1000005;
ll c,t;
ll b,y,r;
struct node{
	ll a,x;
}m[N];

ll read(){
	ll s=0,w=1;
	char ch=gc();
	while(ch<'0'||ch>'9'){
		if(ch=='-') w=-1;
		ch=gc();
	}
	while(ch>='0'&&ch<='9'){
		s=s*10+ch-'0';
		ch=gc(); 
	}
	return s*w;
}

bool cmp(node a,node b){
	return a.x<b.x;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	c=read();t=read();
	while(t--){
		ll n,q;n=read();q=read();
		for(ll i=1;i<=n;i++){
			m[i].a=read();
		}
		for(ll i=1;i<=n;i++){
			m[i].x=read();
		}
		sort(m+1,m+n+1,cmp);
		while(q--){
			b=read();y=read();r=read();
			while(r>0){
				ll l=1,r=n;
				while(l<r){
					ll mid=(l+r)>>1;
					if(mid>y){
						r=mid-1;
					}
					else l=mid+1;
				}
				if(m[r].a>b){
					ll ti=0;
					for(ll j=r;j>=1;j--){
						ti++;
						if(m[j].a<=b){
							b+=m[j].a;
							r-=ti;
							y=m[j].x;
							break;
						}
					}
				}
				else{
					b+=m[r].a;
					r=r-m[r].x;
					y=m[r].x;
				}
			}
			if(q!=0) cout<<y<<' ';
			else cout<<y<<'\n';
			for(ll i=1;i<=1000005;i++){
				m[i].a=0;m[i].x=0;
			}
		}
	}
	return 0;
}
