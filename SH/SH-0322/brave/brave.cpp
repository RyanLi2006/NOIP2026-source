#include<bits/stdc++.h>
using namespace std;
const int N=5e5+5;
typedef long long ll;
int c,t;
int n,q,m;
ll a[N],x[N],cha[N];

bool exi[N];
void solve(){
	for(int i=1;i<=n;++i){
		cin>>a[i];
		exi[i]=1;
	} 
	for(int i=1;i<=n;++i){
		cin>>x[i];
	}

	while(q--){
		ll b,y,r;
		for(int i=1;i<=n;++i)	exi[i]=1;

		cin>>b>>y>>r;
		int pos=y,num,idx=1;
		num=lower_bound(x+1,x+n+1,pos)-x;
		
		ll u=y,v=x[num];

		bool ff=1,gg=1;
		while(r>=llabs(u-v)){
			if(!ff&&!gg)	break;
			r-=llabs(u-v);

			if(exi[num]){
				if(b>=a[num]){
					b+=a[num];
					exi[num]=0;
				}else{
					if(idx==1)	ff=0;
					else	gg=0;
					idx*=-1;
					
				}
			}
			
			if(idx==1){
				num++;
				if(num>n)	break;
				u=v;
				v=x[num];
			}else{
				num--;
				if(num<=0)	break;
				u=v;
				v=x[num];
			}
		}

		cout<<b<<" ";
	}
	cout<<"\n";
}

ll pre[N],ky[N];

int st[N][20],lg[N];
int get(ll tt){
	int xx=lower_bound(ky+1,ky+m+1,tt)-ky;
	return xx;
}
void solve2(){
	pre[0]=0;
	cha[0]=0;
	for(int i=1;i<=n;++i){
		cin>>a[i];
		pre[i]=pre[i-1]+a[i];
		
		cha[i]=(a[i]<=pre[i-1]) ? 0 : a[i]-pre[i-1];
		ky[i]=cha[i];
	} 
	lg[1]=0;
	for(int i=1;i<=n;++i){
		cin>>x[i];
		if(i>1)	lg[i]=lg[i>>1]+1; 
	}
	
	
	sort(ky+1,ky+n+1);
	m=unique(ky+1,ky+n+1)-ky-1;
	for(int i=1;i<=m;++i){
		st[i][0]=0;
	}
	for(int i=1;i<=n;++i){
		int id=get(cha[i]);
		st[id][0]=max(i,st[id][0]);
	}
	for(int j=1;j<20;++j){
		for(int i=1;i+(1<<j)-1<=m;++i){
			st[i][j]=max(st[i][j-1],st[i+(1<<(j-1))][j-1]);
		}
	}
	while(q--){
		ll b,y,r;
		cin>>b>>y>>r;
		int val=upper_bound(ky+1,ky+m+1,b)-ky-1;
		int k;
		if(val>=m){
			k=n;
		}else{
			int dep=lg[val];
			k=max(st[1][dep],st[val-(1<<dep)+1][dep]);
		}
		
		int lim=upper_bound(x+1,x+n+1,y+r)-x-1;
		if(lim>=n){
			lim=n;
		}
//		cout<<k<<" "<<lim<<" ";
		k=min(k,lim);
		
		b+=pre[k];
		cout<<b<<" ";
	}
	cout<<"\n";
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);	cout.tie(0);
	
	cin>>c>>t;
	if(c>=15||c==0){
		while(t--){
			cin>>n>>q;
			solve2();
		}
		return 0;
	}
	while(t--){
		cin>>n>>q;
		solve();
	}
	return 0;
}
