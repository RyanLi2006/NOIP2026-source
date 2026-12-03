#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
const ll maxn=1e6+10;

void solve1();
void solve2();
void solve3();
void solve4();

ll c,T,t,n,q,a[maxn],x[maxn],b,tim,y;
ll st[30][maxn],s[maxn],mx[maxn],f[maxn];

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	cin>>c>>T;
	for(t=1;t<=T;t++){
		if(c<=9)solve1();
//		else if(c<=12)solve2();
		else if(15<=c&&c<=17)solve3();
		else solve1();
//		else if(18<=c&&c<=19)solve4();
	}
	return 0;
}


void solve2(){
	cin>>n>>q;
	for(int i=1;i<=n;i++)cin>>a[i],s[i]=s[i-1]+a[i],st[0][i]=i;
	for(int i=1;i<=n;i++)cin>>x[i];
	while(q--){
		cin>>b>>y>>tim;
		ll l,r,posl=y,posr=y;
		l=r=upper_bound(x+1,x+n+1,y)-x;
		l--;
		if(y>x[n]){cout<<b<<' ';continue;}
		
	}
}

void solve3(){
	cin>>n>>q;
	ll tmp=0;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		if(tmp<a[i])f[i]=f[i-1]+a[i]-tmp,tmp=2*a[i];
		else tmp+=a[i];
		s[i]=s[i-1]+a[i];
	}for(int i=1;i<=n;i++)cin>>x[i];
	while(q--){
		cin>>b>>y>>tim;
		ll pos=upper_bound(x+1,x+n+1,tim+y)-x-1;
		if(b>=f[1])pos=min(pos,lower_bound(f+1,f+n+1,b)-f);
		else pos=0;
//		cout<<pos<<' '<<x[1]<<' '<<x[2]<<' '<<tim<<' '<<y<<endl;
		cout<<b+s[pos]<<' ';
	}cout<<'\n';
}

void solve1(){
	cin>>n>>q;
//	cout<<n<<' ';
	for(int i=1;i<=n;i++)cin>>a[i];
	for(int i=1;i<=n;i++)cin>>x[i];
	while(q--){
		cin>>b>>y>>tim;
		ll l,r,posl=y,posr=y;
		l=r=upper_bound(x+1,x+n+1,y)-x;
		l--;
		if(y>x[n]){
			cout<<b<<' ';
			continue;
		} 
//		cout<<l<<' '<<r<<endl;
		while(1){
			
			ll flg=0;
			while(r<=n){
//				cout<<tim-(x[r]-posr)<<endl;
				if(tim-(x[r]-posr)>=0) {
					tim-=(x[r]-posr);
					posr=x[r];
				}else break;
				if(b>=a[r]){
//					cout<<r<<' ';
					b+=a[r];
					r++;
					flg|=1;
				}else break;
			}if(r>n||tim-(x[r]-posr)<0)break;
			
			tim-=posr-posl;
			while(l>=1){
				if(tim-(posl-x[l])>=0){
					tim-=(posl-x[l]);
					posl=x[l];
				}else break;
				if(b>=a[l]){
					b+=a[l];
					l--;
					flg|=1;
				}else break;
			}if(l<1)break;
			if(!flg||tim-(posl-x[l])<0)break;
			tim-=posr-posl;
		}
		cout<<b<<' ';
	}cout<<'\n';
}/*
0 1
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

0 1
6 6
8 30 8 1 1 1
-6 -4 -2 0 2 4
12 -5 2
12 -5 3
12 -5 4
11 -5 1000
12 -5 1000
13 -5 1000
*/
