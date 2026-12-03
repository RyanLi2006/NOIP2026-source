#include<bits/stdc++.h>
using namespace std;
#define ll long long
const int N=5e5+5,mod=1e9+7;
ll a[N],b,c,n,m,ans,tot,T,Q,f,sum[N],sumxq[N],sumxh[N]
,x[N],y,l,r,pos,dis,lim,cnt,att,mx,ff,fir[N];
void toR(){
	if(r>n){
		cnt=2;return;
	}
	if(dis+x[r]-x[pos]>lim){
		cnt++;f=1;return;
	}
	if(att<a[r]){
		dis+=x[r]-x[pos];cnt++;f=1;return;
	}
	cnt=0;
	att+=a[r];
	r++;pos++;
}
void toL(){
	if(l<1){
		cnt=2;
		return;
	}
	if(dis+x[pos]-x[l]>lim){
		cnt++;f=0;return;
	}
	if(att<a[l]){
		dis+=x[pos]-x[l];cnt++;f=0;return;
	}
	cnt=0;
	att+=a[l];
	l--;pos--;
}
void init(){
	dis=0;cnt=0;f=0;ff=0;	
	pos=lower_bound(x+1,x+n+1,y)-x;
	if(pos==1){
		int x1=upper_bound(fir+1,fir+n+1,att)-fir-1;
		int x2=upper_bound(x+1,x+n+1,y+lim)-x-1;
		cout<<min(sum[x1],sum[x2])+att<<' ';
		ff=1;return;
	}
	dis+=x[pos]-y;
	if(dis>lim){
		cnt=2;return;
	}
	else{
		if(att<a[pos]){
			cnt++;f=1;
			l=pos-1;r=pos;
			return;
		}
		else att+=a[pos];
	}
	r=pos+1;l=pos-1;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>Q;mx=0;
		for(int i=1;i<=n;i++)cin>>a[i],mx=max(mx,a[i]);
		for(int i=1;i<=n;i++){
			fir[i]=max(fir[i-1],a[i]-sum[i-1]);
			sum[i]=sum[i-1]+a[i];
		}
		for(int i=1;i<=n;i++)cin>>x[i];
		for(int q=1;q<=Q;q++){
			cin>>att>>y>>lim;
			init();
			if(ff==1)continue;
			while(cnt!=2){//if(T==1&&q==1)cout<<att<<' '<<pos<<'\n';
				if(r>n&&!f||l<1&&f)break;
				if(att>=mx){
					if(!f){
						int d=upper_bound(x+1,x+n+1,lim-dis+x[pos])-x-1;
						//cout<<dis<<'\n';
						att+=sum[d]-sum[pos];
						break;
					}
					else{
						int d=upper_bound(x+1,x+n+1,x[pos]-(lim-dis))-x-1;
						//cout<<att<<'\n';
						att+=sum[pos-1]-sum[d];
						break;
					}
				}
				if(!f)toR();
				else toL();
			}
			cout<<att<<' ';
		}
		cout<<'\n';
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
