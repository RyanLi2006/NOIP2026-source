#include<bits/stdc++.h>
using namespace std;
const int maxn=5e5+5;
int c,t,n,q,x[maxn];
long long a[maxn],s[maxn],f1[maxn],f2[maxn],max1[maxn][25],max2[maxn][25];
int main(){
//	freopen("brave.in","r",stdin);
//	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		int N=log2(n)+1;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			s[i]=s[i-1]+a[i];
			f1[i]=a[i]-s[i-1];
			max1[i][0]=f1[i];
		}
		for(int i=n;i>=1;i--){
			f2[i]=a[i]-(s[n]-s[i]);
			max2[i][0]=f2[i];
		}
		for(int i=1;i<=N;i++){
			for(int j=1;j<=n;j++){
				if(j+(1<<(i-1))-1>=n)break;
				max1[j][i]=max(max1[j][i-1],max1[j+(1<<(i-1))][i-1]);
			}
		}
		for(int i=1;i<=N;i++){
			for(int j=n;j>=1;j--){
				if(j-(1<<(i-1))+1<=0)break;
				max1[j][i]=max(max1[j][i-1],max1[j-(1<<(i-1))][i-1]);
			}
		}
		for(int i=1;i<=n;i++)cin>>x[n];
		while(q--){
			long long b,r;int y;cin>>b>>y>>r;
			int z=upper_bound(a+1,a+1+n,y)-a;
			long long tmp=0;int dir=0;//0:-->  1:<--
			int ans1=z,ans2=z-1;
			while(tmp<r){
				if(dir==0){
					int ed=log2(n-ans1+1)+1;int cur=ans1;
					for(int i=ed;i>=0;i--)
						if(max1[cur][i]<=b-s[ans1-1]){
							cur+=(1<<i);
							cur=min(n,cur);
						}
					if(x[cur]-y+1+tmp<r){
						tmp+=x[cur]-y+1;
						y=x[cur];
						b=b+s[cur]-s[ans1-1];
						ans1=cur;
					}
					else{
						int pos=upper_bound(a+1+ans1,a+1+cur,r-tmp+y)-a-1;
						cout<<b+s[pos]-s[ans1-1]<<endl;
						break;
					}
					if(tmp+x[ans1]-x[ans2]>=r){
						cout<<b<<endl;
						break;
					}
					else{
						y=x[ans2];
						tmp+=x[ans1]-x[ans2];
					}
					dir=1;
					cout<<ans1<<endl;
				}
				else{
					int ed=log2(ans2)+1;int cur=ans2;
					for(int i=ed;i>=0;i--)
						if(max2[cur][i]<=b-(s[n]-s[ans2])){
							cur-=(1<<i);
							cur=max(cur,1);
						}
					if(y-x[cur]+1+tmp<r){
						tmp+=y-x[cur]+1;
						y=x[cur];
						b=b+s[ans2-1]-s[cur-1];
						ans2=cur;
					}
					else{
						int pos=lower_bound(a+1+cur,a+1+ans2,tmp+y-r)-a-1;
						cout<<b+s[ans2]-s[pos-1]<<endl;
						break;
					}
					if(tmp+x[ans1]-x[ans2]>=r){
						cout<<b<<endl;
						break;
					}
					else{
						y=x[ans1];
						tmp+=x[ans1]-x[ans2];
					}
					dir=0;
				}
			}
		}
	}
	return 0;
}
