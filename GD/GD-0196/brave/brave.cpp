#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,n,q,a[500010],f[500010][20],fl[500010][20],s[500010],b[500010],w,zb,t;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	cin>>c>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			f[i][0]=a[i];
			fl[i][0]=a[i];
			s[i]=s[i-1]+a[i];
		}
		for(int j=1;j<=18;j++){
			for(int i=1;i<=n;i++){
				if(i+(1<<j)-1>n)break;
				f[i][j]=max(f[i][j-1],f[i+(1<<(j-1))][j-1]-s[i+(1<<(j-1))-1]+s[i-1]);
			}
		}
		for(int j=1;j<=18;j++){
			for(int i=n;i>=1;i--){
				if(i-(1<<j)+1<1)break;
				fl[i][j]=max(fl[i][j-1],fl[i-(1<<(j-1))][j-1]+s[i-(1<<(j-1))]-s[i]);
			}
		}
		for(int i=1;i<=n;i++){
			cin>>b[i];
		}
		while(q--){
			cin>>w>>zb>>t;
			int r=lower_bound(b+1,b+n+1,zb)-b;
			int l=r-1;
			int fll=1,fl1=0;
			if(t<b[r]-zb||zb>b[n]){
				if(q>0)cout<<w<<" ";
				else cout<<w;
				continue;
			}
			t-=b[r]-zb;
			//cout<<l<<"A"<<r<<" "<<t<<endl;
			while(t>=0){
				//cout<<fll<<" "<<l<<" "<<r<<" "<<w<<" "<<t<<endl;
				if(fll){
					if(a[r]>w){
						if(fl1)break;
						else{
							fl1=1;
							fll=0;
							if(l==0){
								break;
							}
							t-=b[r]-b[l];
						}
						continue;
					}
					for(int i=18;i>=0;i--){
						if(r+(1<<i)-1>n)continue;
						if(b[r+(1<<i)-1]-b[r]>t)continue;
						if(f[r][i]<=w){
							w+=s[r+(1<<i)-1]-s[r-1];
							t-=b[r+(1<<i)-1]-b[r];
							if(r+(1<<i)-1==n){
								t=-1;
								break;
							}
							if(t<b[r+(1<<i)]-b[r+(1<<i)-1]){
								t=-1;
								break;
							}
							t-=b[r+(1<<i)]-b[r+(1<<i)-1];
							r+=(1<<i);
						}
					}
					if(l==0||t<0)break;
					t-=b[r]-b[l];
					fll=0;
					fl1=1;
				}
				else{
					if(a[l]>w){
						if(fl1)break;
						else{
							fl1=1;
							fll=1;
							t-=b[r]-b[l];
						}
						continue;
					}
					for(int i=18;i>=0;i--){
						if(l-(1<<i)+1<1)continue;
						if(b[l]-b[l-(1<<i)+1]>t)continue;
						if(fl[l][i]<=w){
						//	cout<<i<<endl;
							w+=s[l]-s[l-(1<<i)];
							t-=b[l]-b[l-(1<<i)+1];
						//	cout<<w<<" "<<t<<endl;
							if(l-(1<<i)+1==1){
								t=-1;
								break;
							}
							if(t<b[l-(1<<i)+1]-b[l-(1<<i)]){
								t=-1;
								break;
							}
							t-=b[l-(1<<i)+1]-b[l-(1<<i)];
							l-=(1<<i);
						}
					}
				//	cout<<t<<endl;
					if(t<0){
						break;
					}
					t-=b[r]-b[l];
					fll=1;
					fl1=1;
				}
			}
			if(q>0)cout<<w<<" ";
			else cout<<w;
		//	cout<<"a"<<endl;
		}
		cout<<endl;
	}
}
