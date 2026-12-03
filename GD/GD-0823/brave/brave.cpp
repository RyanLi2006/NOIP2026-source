#include<bits/stdc++.h>
using namespace std;
const int N=5e5+10;
int c,t;
int a[N],x[N],f[N];
long long an[N];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
		}for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		
		for(int i=1,b,y,r;i<=q;i++){
			cin>>b>>y>>r;
			if(y>x[n]){
				an[i]=b;
				continue;
			}
			int now=lower_bound(x+1,x+1+n,y)-x;
			r-=(x[now]-y);
			if(r<0){
				an[i]=b;
				continue;
			}else if(r==0){
				if(b>=a[now]){
					b+=a[now];
				}
				an[i]=b;
				continue;
			}
			int flag=0;
			for(int j=now;j<=n&&r>=0;++j,r-=(x[j]-x[j-1])){
				if(a[j]>b){
					r-=(x[j]-x[now-1]);
					break;
				}
				b+=a[j];
				if(j==n){
					an[i]=b;
					flag=1;
				}
			}
			if(!flag){
				for(int j=now-1;j>=1&&r>=0;--j,r-=(x[j+1]-x[j])){
					if(a[j]>b)break;
					b+=a[j];
				}
			}
			an[i]=b;
		}
		for(int i=1;i<=q;i++)cout<<an[i]<<' ';
		cout<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

