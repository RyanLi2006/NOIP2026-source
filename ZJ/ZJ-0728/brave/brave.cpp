#include<bits/stdc++.h>
using namespace std;
long long int n,m,a[200001],p[200001],s[200001],dp[200001];
int main()
{
	ios::sync_with_stdio(0);
	cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int opop,T;
	cin>>opop>>T;
	if(opop<=9){
		while(T--){
			cin>>n>>m;
			for(int i=1; i<=n; i++){
				cin>>a[i];
			}
			for(int i=1; i<=n; i++){
				cin>>p[i];
			}
			while(m--){
				//memset(vis,0,sizeof(vis));
				long long int d,x,t;
				cin>>d>>x>>t;
				long long int pos=lower_bound(p+1,p+n+1,x)-p;
				if(x>p[n]){
					cout<<d<<" ";
					continue;
				}
				t-=p[pos]-x;
				//x=p[pos];
				long long int r=pos,l=pos-1,op=1;
				while(t>=0){
					if(op%2==1){
						bool k=1;
						while(d>=a[r]&&t>=0&&r<=n){
							t-=p[r+1]-p[r];
							d+=a[r];
							r++;
							k=0;
						}
						if(r==n+1||k&&op!=1)break;
					}
					else{
						bool k=1;
						while(d>=a[l]&&t>=0&&l>=1){
							t-=p[l]-p[l-1];
							d+=a[l];
							l--;
							k=0;
						}
						if(l==0||k&&op!=2)break;
					}
					t-=p[r]-p[l];
					op++;
				}
				cout<<d<<" ";
			}
			cout<<"\n";
		}
	}
	else if(opop<=17&&opop>=15){
		while(T--){
			cin>>n>>m;
			for(int i=1; i<=n; i++){
				cin>>a[i];
				s[i]=s[i-1]+a[i];
			}
			for(int i=1; i<=n; i++){
				cin>>p[i];
			}
			dp[1]=a[1];
			for(int i=2; i<=n; i++){
				dp[i]=dp[i-1];
				if(a[i]-s[i-1]>dp[i]){
					dp[i]=a[i]-s[i-1];
				}
			}
			while(m--){
				long long int d,x,t;
				cin>>d>>x>>t;
				t-=p[1]-x;
				if(t<0){
					cout<<d<<" ";
					continue;
				}
				long long int pos=upper_bound(dp+1,dp+n+1,d)-dp-1;
				long long int pos1=upper_bound(p+1,p+n+1,t+p[1])-p-1;
				if(pos>pos1){
					pos=pos1;
				}
				cout<<s[pos]+d<<" ";
			}
			cout<<"\n";
		}
	}
	return 0;
}
