#include<bits/stdc++.h>
#define int long long
#define IOS ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
#define For(i,a,b) for (int (i)=(a);(i)<=(b);(i)++)
#define Gor(i,a,b) for (int (i)=(a);(i)>=(b);(i)--)
#define mem(a,b) memset(a,b,sizeof(a))
using namespace std;
const int N=5e3+10,P=1e9+7;
int C,T,n,p,a[N],b[N],ans,bs[N*N];
void dfs(int step){
	if (step==n+1){
		int f=1;
		For(i,1,n){
			if (b[i]==0){
				if (a[i]!=0){
					f=0;
					break;
				}
				For(j,1,n){
					if (i!=j&&((j<i&&b[j]>=i)||(j>i&&b[j]<=i))){
						f=0;
						break;
					}
				}
			}
			else if (a[i]==b[i]) continue;
			else if (b[i]<i){
				For(j,b[i],i-1){
					if (b[j]>=i){
						f=0;
						break;
					}
				}
			}
			else if (b[i]>i){
				For(j,i+1,b[i]){
					if (b[j]<=i){
						f=0;
						break;
					}
				}
			}
			if (!f) break;
		}
		if (!f) return;
		int sum=0;
		For(i,1,n) sum+=b[i];
		ans+=bs[sum];
		ans%=P;
		return;
	}
	For(i,0,n){
		b[step]=i;
		dfs(step+1);
	}
}
signed main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	IOS
	bs[0]=1;
	cin >> C >> T;
	while (T--){
		cin >> n >> p;
		For(i,1,n*n) bs[i]=bs[i-1]*p%P;
		For(i,1,n){
			cin >> a[i];
		}
		ans=0;
		dfs(1);
		cout << ans << '\n';
	}
}
