#include<bits/stdc++.h>
#define ll long long
using namespace std;
//ten years of OI in vian,without long long meet your ancestor.
ll n,m;
ll a[500005],b[500005];
pair<ll,ll>mw[500005];
ll move(ll s,ll f,ll tt){
	bool kil[500005]={},vis[500005]={};
	//f=fight
	//s=start
	//tt=time
	ll k;
	for(ll i=1;i<=n+1;i++){
		if(i==n+1)return f;
		if(mw[i].first>=s){
			k=i;
			break;
		}
	}
	ll fx=1;//forward
	ll t=abs((ll)(mw[k].first-s));
	while(t<=tt){
		if(mw[k].second>f&&kil[k]==0){
			if(vis[k])return f;
			if(fx==1)fx=-1;
			else fx=1;
			if((k==n&&fx==1)||(k==1&&fx==-1))return f;
			vis[k]=1;
		}
		else if(kil[k]==0){
			f+=mw[k].second;
			kil[k]=1;
		}
		//speacail if again
		if((k==n&&fx==1)||(k==1&&fx==-1))return f;
		//The new t and k
		t+=abs((ll)(mw[k].first-mw[k+fx].first));
		k+=fx;
	}
	//point of the able while
	return f;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	ll t;
	cin>>t>>t;
	for(ll i=1;i<=t;i++){
		cin>>n>>m;
		memset(mw,0,sizeof(mw));
		for(ll j=1;j<=n;j++)cin>>b[j];
		for(ll j=1;j<=n;j++)cin>>a[j];
		for(ll j=1;j<=n;j++)mw[j]=make_pair(a[j],b[j]);
		sort(mw+1,mw+1+n);
		//for(ll j=1;j<=n;j++)cout<<mw[j].first<<" "<<mw[j].second<<"\n";
		for(ll j=1;j<=m;j++){
			ll b,y,r;
			cin>>b>>y>>r;
			ll p=0;
			p=move(y,b,r);
			cout<<p<<' ';
		}
		cout<<"\n";
	}
	return 0;
}
/*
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
4 5 1000000000000000
*/
/*
 * a b c d e f g h i j k l m n o p q r s t u v w x y z
 * 1 2 3 4 5 6 7 8 9 0
 * tab capslock shift ctrl enter backpace numLock delete
 * insert home pgup delete end pgdn
 * printscreen scrolllock pause break
 * + - * / - = _ ! @ # $ % ^ & * ( ) { } [ ] \ | / ?
 * < > , . ~ ` : ; " '
 *f1 f2 f3 f4 f5 f6 f7 f8 f9 f10 f11 f12
 * You can use these key to put on your screen,and code the exe
*/
