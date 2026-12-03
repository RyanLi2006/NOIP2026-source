#include<bits/stdc++.h>
using namespace std;
#define ll long long
#define rep(i,a,b) for(int i=(a);i<=(b);i++)
#define per(i,a,b) for(int i=(a);i>=(b);i--)
const int maxn=5e5+10;
ll c,t,n,q,ans,Inf=4e18,st[maxn];
ll A[maxn],X[maxn],S[maxn];
ll B[maxn],Y[maxn],R[maxn];
ll l,r,lc,rc;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	cin >> c >> t;
	while(t--){
		cin >> n >> q;
		rep(i,1,n) cin >> A[i];
		rep(i,1,n) cin >> X[i];
		rep(i,1,q) cin >> B[i] >> Y[i] >> R[i];
		rep(i,1,n) S[i]=S[i-1]+A[i];
		st[1]=A[1];
		rep(i,2,n){
			st[i]=max(A[i]-S[i-1],st[i-1]);
		}
		rep(i,1,q){
			ans=0;
			l=1;r=n;
			while(l<=r){
				int mid=(l+r)>>1;
				if(R[i]>=X[mid]-Y[i] && B[i]>=st[mid]){
					ans=mid;
					l=mid+1;
				}else{
					r=mid-1;
				}
			}
			cout << B[i]+S[ans] << " ";
		}
		cout << "\n";
	}
	return 0;
}
