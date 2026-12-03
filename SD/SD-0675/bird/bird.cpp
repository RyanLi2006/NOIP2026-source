#include<bits/stdc++.h>
using namespace std;
#define F(i,s,e) for(int i=s;i<=e;i++)
const int N = 16,mo = 1e9+7;
using ll = long long;

int a[N],f[1<<N],sum[1<<N],pp[400];


int b[N],ans;int n,p;
void dfs(int i){
	if(i==n){
		int l=0,r=0,fff=(b[l]==a[l]),ff=1;
//		cout<<fff<<'\n';
		while(r<n){
			if(b[r]==b[l]) fff=min(fff,int(b[r]==a[r])),++r;
			else{
				if(b[r]>=l+1&&b[r]<=r+1);
				else if(!fff){ff=0;break;}
				l=r;fff=(b[l]==a[l]);++r;
			}
		}
		if(l==n);
		else if(b[r-1]>=l+1&&b[r-1]<=r+1);
		else if(!fff) ff=0;
//		cout<<fff<<'\n';
		if(ff){
			int sum=0;
//			cout<<101<<'\n';
			F(i,0,n-1) sum+=b[i];
			ans=(ans+pp[sum])%mo;
		}
		return;
	}
	F(j,0,n) b[i]=j,dfs(i+1);
}
void solve(){
	cin>>n>>p;
	F(i,0,n-1) cin>>a[i];
	pp[0]=1;
	F(i,1,399) pp[i]=(ll)pp[i-1]*p%mo;
	if(n<=6){
		dfs(0); 
//		cout<<ans<<'\n';
	} //else{
		F(s,1,(1<<n)-1)
			F(i,0,n-1)
				if(s&(1<<i))
					{sum[s]=sum[s^(1<<i)]+a[i];break;}
		int ans=0;f[0]=1;
		F(s,1,(1<<n)-1){
			vector<int> now;f[s]=0;
			F(i,0,n-1) if(s&(1<<i)) now.push_back(i);
	//		cout<<now[0]<<'\n';
			if(now.size()==1) f[s]=(a[now[0]]!=now[0]+1)*pp[now[0]+1];
			else F(i,0,now.size()-1){
				int l=now[i];
				F(j,i,now.size()-1){
					if(now[j]-now[i]!=j-i) break;
					int r=now[j],t=s;
					F(k,l,r) t^=(1<<k);
	//				if(l==r) continue;
	//				cout<<t;
					F(k,l,r){
						if((l&&a[l-1]==(k+1))||(r!=n-1&&a[r+1]==(k+1))) continue;
						f[s]=(f[s]+(ll)pp[(r-l+1)*(k+1)]*f[t])%mo;
	//					cout<<l<<' '<<r<<' '<<k<<'\n';
					} 
				}
			}	
			if(now.size()!=1||a[now[0]]!=now[0]+1) ans=(ans+(ll)f[s]*pp[sum[(1<<n)-1]-sum[s]])%mo;
		}
		if(n<=6)cout<<min(ans+pp[sum[(1<<n)-1]],::ans)<<'\n';
		else cout<<ans+pp[sum[(1<<n)-1]]<<'\n';
//	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin.tie(0)->sync_with_stdio(0);
	int c,t;cin>>c>>t;
	while(t--) solve(); 
	return 0;
}
/*
0 1
2 1
2 1 0

*/
