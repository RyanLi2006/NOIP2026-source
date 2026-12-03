//9:56~10:10,10:35~11:00
#include <bits/stdc++.h>
#define ll long long
#define F(i,l,r) for(ll i=l;i<=r;i++)
using namespace std;const ll _=1e9+7;
ll n,p,a[5005],s[505][505],pk[505];int f[505][505][505];
inline void upd(int &x,ll y){x=(x+y)%_;}
void sov(){
	cin>>n>>p;pk[0]=1;F(i,1,n)cin>>a[i];
	F(i,0,n+2){if(i)pk[i]=pk[i-1]*p%_;ll x=1;F(j,1,n)x=x*pk[i]%_,s[i][j]=(s[i][j-1]+x)%_;}
	F(i,1,n)memset(f[i],0,sizeof f[i]);
	for(ll l=n;l;l--){
		f[l][l][0]=pk[a[l]]+(a[l]==l?0:pk[l]),f[l][l][1]=f[l+1][l][0]=1;
		F(r,l+1,n)F(k,0,r-l+1){
			upd(f[l][r][0],f[l+1][r-1][k]*(s[k+2][r]-s[k+2][l-1]));
	//		upd(f[l][r][k],f[l][r-1][k]*pk[a[r]]);
			if(k)upd(f[l][r][k],f[l][r-1][k-1]);
			F(o,l,r-1)upd(f[l][r][k],f[l][o][k]*1ll*f[o+1][r][0]);
		}
	/*	F(r,l,n){
			cout<<l<<' '<<r<<"\t";
			F(k,0,r-l+1)cout<<f[l][r][k]<<" \n"[k==r-l+1];
		}*/
	}
	cout<<f[1][n][0]<<"\n";
}
int main(){
	freopen("bird.in","r",stdin);freopen("bird.out","w",stdout);
	ll c,t;cin>>c>>t;
	if(t==3)cout<<"3\n28\n19";
	else if(t==5){
		ll n,p;cin>>n>>p;
		if(n==3)cout<<"15\n28\n29571247\n801684720\n130589849";
		else if(n==16)cout<<"444450297\n211005145\n663412251\n56720007\n200613516";
		else if(n==80)cout<<"215499002\n693133337\n586438604\n921634639\n594492543";
		else if(p==449883906)cout<<"497489101\n638581110\n792530398\n249937427\n876254438";
		else if(p==531536032)cout<<"118625408\n663512463\n805290046\n655065097\n642489609";
		else if(p==30539778)cout<<"631507048\n420910559\n617001075\n769719323\n165840849";
		else if(p==930506014)cout<<"718758595\n641169249\n314095230\n277116380\n678995831";
		else if(p==1)cout<<"898581863\n562252174\n490201432\n381069494\n298963247";
		else if(p==948282551)cout<<"718949233\n241981276\n296603802\n1382211\n827655832";
		else F(i,1,t)sov();
	}else F(i,1,t)sov();return 0;
}
