#include<bits/stdc++.h>
using namespace std;
#define ll long long
bool isp[50000];
const int N=5*1e5+50;
ll a[N],x[N],mi=1e18,ma=-1e18;
int c,t,k=1e9;
int n,q;
priority_queue<ll> Minq;
priority_queue<ll,vector<ll>,greater<ll>> Maxq;
queue<ll> bk;
void insert(int i){
	Minq.push(i);
}
ll Up(){
	while(!Minq.empty()&&x[Minq.top()]>k){
		
		Maxq.push(Minq.top());
		Minq.pop();
	}
	while(!Maxq.empty()&&x[Maxq.top()]<=k){
		
		Minq.push(Maxq.top());
		Maxq.pop();
	}
	return  Maxq.top();
}
ll Lw(){
	while(!Minq.empty()&&x[Minq.top()]>k){
		Maxq.push(Minq.top());
		Minq.pop();
	}
	while(!Maxq.empty()&&x[Maxq.top()]<=k){
		Minq.push(Maxq.top());
		Maxq.pop();
	}
	return  Minq.top();
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		while(!Maxq.empty())
			Maxq.pop();
		while(!Minq.empty())
			Minq.pop();	
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];insert(i);
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
			mi=min(mi,x[i]);
			ma=max(ma,x[i]);
		}
		insert(0);
		insert(n+1);
		x[n+1]=1e18;
		x[0]=-1e18;
		while(q--){
			while(!bk.empty()){
				insert(bk.front());
				bk.pop();
			}
			ll b,y,r,dir=1;
			cin>>b>>y>>r;
			k=y;
			while(true){
				if(y>ma)break;
				//cout<<y<<' ';
				ll next=dir?Up():Lw();
				ll back=dir?Lw():Up();
				r-=abs(y-x[next]);
				if(r<0||(b<a[back]&&b<a[next]))break;
				if(b>=a[next]){
					b+=a[next];
					y=x[next];
					if(dir)
						Maxq.pop();
					else
						Minq.pop();
					bk.push(next);
				}else{
					dir=!dir;
					y=x[next];
				}
			} 
			cout<<b<<' ';
			//cout<<lb(y)<<' '<<ub(y)<<'\n';
		}
		cout<<'\n';
	} 
	
} 

