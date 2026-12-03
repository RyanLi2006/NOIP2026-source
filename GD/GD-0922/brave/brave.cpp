#include<bits/stdc++.h>
using namespace std;
using ll =long long;
const int N=500005;
int c,t;
ll n,q,b,y,r,maxn,minn;
struct guai{
	ll a;
	ll x;
}g[N];

ll fi(ll z){
	ll le=1,ri=n+1,mid;
	while(le<ri){
		mid=(le+ri)/2;
		if(g[mid].x==z)break;
		if(g[mid].x>z){			
			//cout<<g[mid].x-1e9<<' '<<le<<' '<<ri<<' '<<z-1e9<<'\n';
			ri=mid;
			mid=(le+ri)/2;
		}
		else if(g[mid].x<z){
			//cout<<g[mid].x-1e9<<' '<<le<<' '<<ri<<' '<<z-1e9<<'\n';
			le=mid+1;
			mid=(le+ri)/2;
		}
	}
	
	return mid;
}

void game(){
	ll cnt1=fi(y),cnt2=fi(y)-1;
	//cout<<cnt1<<' '<<cnt2<<' ';
	if(y>maxn){
		cout<<b<<' ';
		return;
	} 
	bool fx=1;
	ll lxfx=0;
	//int kill=0;//调试 
	while(r>=0){
		if(cnt1>n or cnt2<0 or lxfx>=2)break;
		if(fx==1){r-=abs(g[cnt1].x-y);
		y=g[cnt1].x;
		}
		else {r-=abs(y-g[cnt2].x);
		y=g[cnt2].x;
		} 
		if(r<0)break;
		if(fx==1 and b>=g[cnt1].a){
			lxfx=0;
			b+=g[cnt1].a;
			//cout<<b<<' ';
			cnt1++;
			//kill++;
		}
		else if(fx==1 and b<g[cnt1].a){
			//cout<<b<<' '<<g[cnt1].a<<' ';
			fx=0;
			lxfx++;
		}
		else if(fx==0 and b>=g[cnt2].a){
			lxfx=0;
			b+=g[cnt2].a;
			//cout<<b<<' ';
			cnt2--;
			//kill++;
		}
		else{
			//cout<<b<<' '<<g[cnt2].a<<' ';
			fx=1;
			lxfx++;
		}
	}
	/*if(r<0)cout<<"tle ";
	else if(lxfx>=2)cout<<"loser ";
	else cout<<kill<<' ';*/
	cout<<b<<' ';
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);//别忘了freopen 
	freopen("brave.out","w",stdout);//别忘了freopen
	cin>>c>>t;
	while(t--){
		maxn=-10000000000,minn=10000000000;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>g[i].a;
		}
		for(int i=1;i<=n;i++){
			cin>>g[i].x;
			//g[i].x+=1000000000;
			maxn=max(g[i].x,maxn);
			minn=min(g[i].x,minn);
		}
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			//y+=1000000000;
			game();
		}
		cout<<'\n';
	}
	return 0;
} 

