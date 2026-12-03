#include<bits/stdc++.h>
#define int long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
using namespace std;
const int N=1e5+10,mod=1e9+7;
int n,m,a[N],b[N],c,T,p;
unordered_map<int,int> ma; 
int ksm(int x,int k){
	if(k==0) return 1;
    if(k==1) return x;
	int res=ksm(x,k/2);
	if(k%2==0) res=res*res%mod;
	else res=(res*res)%mod*x%mod;
	return res;
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
    cin>>c>>T;
    while(T--){
    	int ans=0;ma.clear();
    	cin>>n>>p;
    	rep(i,1,n) cin>>a[i];
    	int qq=0,sum=0;
		rep(j1,1,n){
			sum+=a[j1],qq=(qq*31)%mod+a[j1];
		}if(ma[qq]==0){
			ma[qq]=1;
			ans=(ans+ksm(p,sum)%mod)%mod;
		}rep(i,1,n){
			rep(l,1,i+1){
				rep(r,i,n){
					rep(j,1,n){
						if(j>=l&&j<=r) b[j]=i;
						else b[j]=a[j];
					}rep(i1,1,n){
						rep(l1,1,i1){
							rep(r1,i1,n){
							    int qq=0,sum=0;
								rep(j1,1,n){
									if(j1>=l1&&j1<=r1) sum+=i1,qq=(qq*31)%mod+i1;
									else sum+=b[j1],qq=(qq*31)%mod+b[j1];
								}if(ma[qq]==0){
									ma[qq]=1;
									ans=(ans+ksm(p,sum)%mod)%mod;
								}
							}
						}
					}
				}
			}
		}cout<<ans<<'\n';	
	}
	return 0;
}
