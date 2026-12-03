#include<bits/stdc++.h>
using namespace std;

int a[100];
int c,t,n,p;
int s,ans;
const int maxn = 1000000007;

int powerqwq(int awa,int qwq){
	if(qwq == 0)return 1;
	if(qwq == 1)return awa;
	int ans1 = 1;
	for(int i=1;i<=qwq;i++){
		ans1 *= awa;
	}
	return ans1;
}

int main(){
	
	freopen("bird.in","r",stdin);
	freopen("brid.out","w",stdout);
	
	cin>>c>>t;
	while(t--){
		cin>>n>>p;
		for(int i=1;i<=n;i++)cin>>a[i];
		
		if(n == 1){
			if(a[1] == 0){
				cout<<(1+p)%maxn<<endl;
			}else{
				cout<<p%maxn<<endl;
			}
			continue;
		}
		
		for(int e = 1;e <= n;e++){
			for(int l = e;l >= 1;l--){
				for(int r = e;r <= n;r++){
					for(int i = l;i<=r;i++){
						if(a[i] != e){
							s+=e;
						}
					}
					for(int i=1;i<l;i++)s += a[i];
					for(int i=r+1;i<=n;i++)s += a[i];
					ans += powerqwq(p,s);
					s = 0;
				}
			}
		}
		cout<<ans%maxn<<endl;
		ans = 0; 
	}
	return 0;
}
//0pts qwq
