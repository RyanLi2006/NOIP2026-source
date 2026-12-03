#include<bits/stdc++.h>
#define ll long long
using namespace std;
int c,T;
ll a,b;
ll lcm(ll x,ll y){ return x/__gcd(x,y)*y; }
int p[40],tot;
int cnt[40];
void dfs(int t,int &res,int tmp){
	if(t>tot){
		if(tmp>=a) res=min(res,tmp);
		return;
	}
	for(int i=0;i<=cnt[t];++i){
		dfs(t+1,res,tmp);
		tmp*=p[t];
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	for(int _=1;_<=T;++_){
		cin>>a>>b;
		if(a>b) swap(a,b);
		ll dt=b-a;
		if(dt==0){
			cout<<a<<endl;
			continue;
		}
		else if(dt<a){
			if(a%dt==0){
				cout<<lcm(a,b)<<endl;
				continue;
			}
			else{
				ll x=(a/dt+1)*dt-a;
				b+=x;
				a+=x;
				cout<<lcm(a,b)<<endl;
				continue;	
			}
		}
		else if(dt==a){
			cout<<b<<endl;
			continue;
		}
		else{
			tot=0;
			for(ll i=2;i*i<=dt;++i){
				if(dt%i==0){
					p[++tot]=i;
					cnt[tot]=0;
					while(dt%i==0){
						dt/=i;
						cnt[tot]++;
					}
				}
			}
			if(dt!=1){
				p[++tot]=dt;
				cnt[tot]=1;
			}
			int res=INT_MAX;
			dfs(1,res,1);
			b+=res-a;
			a=res;
			cout<<lcm(a,b)<<endl;
		}
	}
}
//9:09
