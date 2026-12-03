#include <bits/stdc++.h>
using namespace std;
#define int long long

const int N=5e5+5;
int n,q,C,a[N],x[N],sum1[N],sum2[N],st1[N][21],st2[N][21],lgg[N],pw2[25];

int query1(int l,int r){
	int bt=lgg[r-l+1];
	int xt=r-pw2[bt]+1;
	int ans=max(st1[l][bt],st1[xt][bt]);
	return ans;
}

int query2(int l,int r){
	int bt=lgg[r-l+1];
	int xt=r-pw2[bt]+1;
	int ans=max(st2[l][bt],st2[xt][bt]);
	return ans;
}

void solve(){
	cin>>n>>q;
	for(int i=1;i<=n;i++){
		cin>>a[i];
		sum1[i]=sum1[i-1]+a[i];
		st1[i][0]=a[i]-sum1[i-1];
	}
	sum2[n+1]=0;
	for(int i=n;i;i--){
		sum2[i]=sum2[i+1]+a[i];
		st2[i][0]=a[i]-sum2[i+1];
	}
	for(int i=1;i<=n;i++)cin>>x[i];
	for(int i=1;i<=19;i++){
		for(int j=1;j<=n;j++){
			st1[j][i]=st1[j][i-1];st2[j][i]=st2[j][i-1];
			if(j+pw2[i-1]<=n){
				st1[j][i]=max(st1[j][i],st1[j+pw2[i-1]][i-1]);
				st2[j][i]=max(st2[j][i],st2[j+pw2[i-1]][i-1]);
			}
		}
	}
	for(int ppp=1;ppp<=q;ppp++){
		int b,y,r,tim=0,fx=1,L1=0,L2=0;cin>>b>>y>>r;
		if(y>x[n]){
			cout<<b<<" ";
			continue;
		}
		L1=lower_bound(x+1,x+n+1,y)-x;
		L2=L1-1;
		int lst1=-1,lst2=-1,cnt=0;
		while(1){
			//cout<<tim<<" "<<fx<<" "<<y<<" "<<L1<<" "<<L2<<endl;
			if(cnt>5)break;
			if(fx==1){
				int nowx=upper_bound(x+1,x+n+1,y)-x,p=L1-1;
				for(int i=19;i>=0;i--){
					int pp=p+pw2[i];
					if(pp<=n&&query1(L1,pp)<=b-sum1[nowx-1])p=pp;
				}
				p++;
				//cout<<p<<endl;
				int ed=min(p,n);
				if(x[ed]-y+tim>r){
					p=L1-1;
					for(int i=19;i>=0;i--){
						int pp=p+pw2[i];
						if(pp<=n&&x[pp]-y+tim<=r)p=pp;
					}
					L1=p+1;
					break;
				}
				else if(p>n){
					L1=n+1;
					break;
				}
				else{
					if(lst1==L1)cnt++;
					lst1=L1;L1=p;
					tim+=x[L1]-y;
					y=x[L1];
					fx=-1;
				}
			}
			else{
				int nowx=lower_bound(x+1,x+n+1,y)-x-1,p=L2+1;
				for(int i=19;i>=0;i--){
					int pp=p-pw2[i];
					if(pp>=1&&query2(pp,L2)<=b-sum2[nowx+1])p=pp;
				}
				p--;
				//cout<<p<<endl;
				int ed=max(p,1ll);
				if(y-x[ed]+tim>r){
					p=L2+1;
					for(int i=19;i>=0;i--){
						int pp=p-pw2[i];
						if(pp>=1&&y-x[pp]+tim<=r)p=pp;
					}
					L2=p-1;
					break;
				}
				else if(p==0){
					L2=0;
					break;
				}
				else{
					if(lst2==L2)cnt++;
					lst2=L2;L2=p;
					tim+=y-x[L2];
					y=x[L2];
					fx=1;
				}
			}
		}
		//cout<<tim<<" "<<fx<<" "<<y<<" "<<L1<<" "<<L2<<endl;
		int ans=b+sum1[L1-1]-sum1[L2];
		cout<<ans<<" ";
	}
	cout<<endl;
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	lgg[1]=0;pw2[0]=1;
	for(int i=1;i<=22;i++)pw2[i]=pw2[i-1]*2;
	for(int i=2;i<=N-5;i++){
		lgg[i]=lgg[i-1];
		if(1<<(lgg[i]+1)<=i)lgg[i]++;
	}
	int T;cin>>C>>T;
	for(int i=1;i<=T;i++)solve();
	return 0;
}
