#include<iostream>
using namespace std;
int a[5005],b[5005];
int k[5005][5005];
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			b[i]=a[i];
		}
		int ans=0;
		if(q==1)
		{
			int cnt=0;
			for(int i=1;i<=n;i++){
				int l=1,r=1;
				while(l<=r&&r<=n){
					++cnt;
					for(int j=1;j<=n;j++){
						b[j]=a[j];
					}
					int tot=0;
					if(r==n){
						l++;
						r=l;
					}
					for(int j=1;j<l;j++){
						k[cnt][++tot]=a[j];
					}
					for(int j=l;j<=r;j++){
						b[j]=i;
						k[cnt][++tot]=b[j];
					}
					for(int j=r+1;j<=n;j++){
						k[cnt][++tot]=a[j];
					}
					bool flag=1;
					for(int j=1;j<cnt;j++){
						int sum=0;
						for(int s=1;s<=n;s++){
							if(k[j][s]==b[s]){
								sum++;
							}
						}
						if(sum==n){
							flag=0;
							break;
						}
					}
					if(flag==1){
						ans++;
					}
					r++;
				}
			}
			cout<<ans<<endl;
		} 
	}
	return 0;
	fclose(stdin);
	fclose(stdout);
}
