#include<bits/stdc++.h>
using namespace std;
int c,t,n,p,a[5001];
bool f[600000];
long long ans=0,mod=1e9+7;
int mi(int x){
	long long an=1,s=p;
	while(x>0){
		if(x%2==1){
			an*=s;
			an%=mod;
			s=s*s;
			s%=mod;
		}
		x=x/2;
	}
	return an;
}
void dfs(int l,int r){
	int b[n+1];
	if(l>r){
		int s=0;
		for(int j=1;j<=n;j++){
			s+=a[j];
			//cout<<a[j]<<' ';
		}
		ans+=mi(s);
		//cout<<endl;
		return;
	}
	for(int j=1;j<=n;j++){
		b[j]=a[j];
		//cout<<' '<<j<<' '<<a[j]<<endl;
	}
	for(int j=l;j<=r;j++){
		for(int k=j;k<=r;k++){
			for(int i=l;i<=r;i++){
				if(a[k]==i||a[j]==i){
					continue;
				}
				for(int q=j;q<=k;q++){
					a[q]=i;
				}
				dfs(j+1,k-1);
				for(int q=j;q<=k;q++){
					a[q]=b[q];
				}
			}
			dfs(j+1,k-1);
		}
	}
	return;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		for(int j=1;j<=600000;j++){
			f[j]=0;
		}
		ans=0;
		cin>>n>>p;
		for(int j=1;j<=n;j++){
			cin>>a[j];
			//cout<<a[i]<<' ';
		}
		//cout<<endl;
		dfs(1,n);
		cout<<ans<<endl;
	}
	//big#Surprise@26
	return 0;
}
