#include<iostream>
using namespace std;
using ll=long long;
const int N=5e5+5;
int ID,T;
ll n,m;
ll y[N],x[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>ID>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>y[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=m;i++){
			ll a,b,c;
			cin>>a>>b>>c;
			ll fx=1,nxt=lower_bound(x+1,x+1+n,b)-x;
			ll pre=nxt-1,now=b;
			ll w1=0,w2=0;
			while(c>=0){
				//if(cnt>n) break;
				if(fx==1){
					if(nxt>n){
						break;
					}
					c-=abs(now-x[nxt]);
					now=x[nxt];
					if(c<0) {
						break;
					}
					if(a>=y[nxt]){
						a+=y[nxt];
						nxt+=fx;
					}else{
						fx=-fx;
						if(w1==nxt) break;
						w1=nxt;
					}
					
				}else{
					if(pre<1) break;
					c-=abs(now-x[pre]);
					now=x[pre];
					if(c<0) break;
					if(a>=y[pre]){
						a+=y[pre];
						pre+=fx;
					}else{
						fx=-fx;
						if(w2==pre) break;
						w2=pre;
					}
					
				}
				
			}
			cout<<a<<" ";
		}
		cout<<"\n";
	}
	
	return 0;
}
//RP++
