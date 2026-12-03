#include<bits/stdc++.h>
#define ll long long
#define love_Elysia return
#define forever 0
using namespace std;
const int N=5e5+10;
int c,t,n,q,idy,last,lastb;
ll tim,b,sum[N+1],sum2[N+1],st[N+1][22];
struct node{
	ll atk;
	int idx;
}a[N+10];
bool visd[N+1];
int ef(int x){
	int l=1,r=n+1;
	while(l<r){
		int mid=(l+r)>>1;
		if(a[mid].idx>=x)r=mid;
		else l=mid+1;
	}
	return l;
}
void init(){
	for(int i=1;i<=n;i++){
		st[i][0]=sum2[i];
	}
	for(int j=1;(1<<j)<=n;j++){
		for(int i=1;i+(1<<j)-1<=n;i++){
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}
}
ll find_max_f(int l,int r){
	int len=log2(r-l+1);
	return max(st[l][len],st[r-(1<<len)+1][len]);
}
void solve(){	
	int nowi=ef(idy);
	last=nowi;
	lastb=nowi-1;
	for(int i=1;i<=n;i++)visd[i]=false;
	bool timno=false,outfront=false,outback=false;
	while(1){
		if(last==n+1)return;
		for(int i=last;i<=n;i++){
			if(a[i].idx-idy>tim){
				timno=true;
				break;
			}
			else if(a[i].atk>b){
				if(visd[i])return;
				else visd[i]=true;
				last=i;
				tim-=a[i].idx-idy;
				idy=a[i].idx;
				break;
			}
			else{
				tim-=a[i].idx-idy;
				b+=a[i].atk;
				idy=a[i].idx;
				if(i==n)outfront=true;
			}
		}
		if(timno||outfront)return;
		if(lastb==0)return;
		for(int i=lastb;i>=1;i--){
			if(idy-a[i].idx>tim){
				timno=true;
				break;
			}
			else if(a[i].atk>b){
				if(visd[i])return;
				else visd[i]=true;
				lastb=i;
				tim-=idy-a[i].idx;
				idy=a[i].idx;
				break;
			}
			else{
				tim-=idy-a[i].idx;
				b+=a[i].atk;
				idy=a[i].idx;
				if(i==1)outback=true;
			}
		}
		if(timno||outback)return;
	}
	
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(false);
	cin.tie(0);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].atk;
			sum[i]=sum[i-1]+a[i].atk;
			sum2[i]=a[i].atk-sum[i-1];
		}
		init();
		for(int i=1;i<=n;i++)cin>>a[i].idx;
		a[n+1].idx=1e9+10;
		a[n+1].atk=(1ll<<61);
		for(int i=1;i<=q;i++){		
			cin>>b>>idy>>tim;
			if(c>=15&&c<=17){
//				cout<<i<<endl;
				int nowi=0;
				for(int j=20;j>=0;j--){
					int cur=nowi+(1<<j);
					if(cur>n)continue;
					if(find_max_f(nowi+1,cur)+sum[nowi]<=b&&a[cur].idx-idy<=tim){
						tim-=a[cur].idx-idy;
						b+=sum[cur]-sum[nowi];
						idy=a[cur].idx;
						nowi=cur;						
					}
				}
				cout<<b;
				if(i<q)cout<<' ';
				continue;
			}
			solve();
			cout<<b;
			if(i<q)cout<<' ';
		}
		cout<<'\n';
	}
	
	love_Elysia forever;
} 
/*
0 1
6 6
1 30 2 1 1 1
-6 -4 -2 0 2 4
27 -5 1
27 -5 1
27 -5 2
26 -5 1000
27 -5 1000
28 -5 1000
*/
