#include <bits/stdc++.h>
using namespace std;
bool d[10000000];	
int a[6000];
int  mzl(string s,int x,int y,int z){
	int ans=0;
	for(int i=x;i<=y;i++){
		for(int j=i;j<=y;j++){
			for(int u=x;u<=j;u++){
				s[u]=i;
				int ss=0;
				for(int o=1;o<=y;o++){
					ss+=(s[o]-'0')*pow(10,y-o+1);
				}
				if(d[ss]==0){
					int l=0;
					for(int o=1;o<=y;o++){
						l+=s[o]-'0';
					}
					ans+=pow(z,l);
					d[ss]=1;
				}
				ans+=(s,x+1,y,z);
			}
		}
	}
	return ans;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	int c,t;
	cin>>c>>t;
	for(;t;t--){
		int n,p;
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		string s;
		for(int i=1;i<=n;i++)s[i]=a[i]; 
		cout<<mzl(s,1,n,p)<<endl;
	}
	return 0;
} 
