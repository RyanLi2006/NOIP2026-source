#include <bits/stdc++.h>
using namespace std;
long long a[5001];
long long b[5001];
long long visit[10000];
long long c[1000][50000];
long long f[500][50];
long long h[5000];
long long q[5000];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int e,t;
	cin>>e>>t;
	for(int k=1;k<=t;k++){
		long long n;
		memset(a,0,sizeof(a));
		memset(b,0,sizeof(b));
		memset(h,0,sizeof(h));
		memset(f,0,sizeof(f));
		cin>>n>>q[k];
		for(int l=1;l<=n;l++){
			cin>>a[l];
			h[l]=a[l];
		}
		for(int y=1;y<=n;y++){
			cin>>b[y];
		}
		int x=0;
		if(b[1]<=0){
			for(int p=1;p<=n;p++){
				b[p]=b[p]-b[1]+1;
			}
			x=-b[1]+1;
		}
		for(int i=1;i<=q[k];i++){
			memset(visit,0,sizeof(visit));
			for(int j=1;j<=n;j++){
				visit[b[j]]=1;
			}
			int r=1;
			for(int m=1;m<=b[n];m++){
				if(visit[m]==0){
					a[m]=0;
				}else{
					a[m]=h[r];
					r++;
				}
				b[m]=m;
			}
			cin>>f[i][1]>>f[i][2]>>f[i][3];
			int dir=1;
			long long w=f[i][2]+x;
			if(w>b[n]){
				c[k][i]=f[i][1];
				break;
			}
			while(f[i][3]>0){
				x+=dir;
				if(visit[x]==0){
					continue;
				}else{
					if(f[i][1]>=a[x]){
						f[i][1]+=a[x];
						visit[x]=0;
					}else{
						dir=-dir;
					}
				}
				f[i][3]--;
			}
			c[k][i]=f[i][1];
		}
	}
	for(int i=1;i<=t;i++){
		for(int j=1;j<=q[i];j++){
			cout<<c[i][j]<<" ";
		}
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
