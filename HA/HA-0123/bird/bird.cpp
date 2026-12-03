#include <bits/stdc++.h>
using namespace std;
#define ll long long
const ll mod=1e9+7;
int c,T;
ll n,a[5010],b[5010][5010],ans,p,sum,k,cnt,q;
ll qj(int a,int b){
//	cout <<a <<"" <<b <<endl;
	ll sum=1;
	if(b==0) return 1;
	while(b--){
		sum*=a;
	}
	return sum;
}
void dfs(int l){
	for(int i=l-1;i<=n;i++){
		if(i>l) a[l]=i;
		if(l==n){
			q=0;
			if(ans==0){
				ans++;
				for(int j=1;j<=n;j++) b[j][ans]=a[j];
			}
			else {
				for(int j=1;j<=ans;j++){
					k=0;
					for(int o=1;o<=n;o++){
						if(a[o]!=b[o][j]) k=1;
					}
					if(k==0) q=1;
				}
				if(q==0){
					ans++;
					for(int j=1;j<=n;j++) b[j][ans]=a[j];
				}	
			}
		}else dfs(l+1);
	}
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin >>c >>T;
	while(T--){
		cnt=sum=ans=0;
		cin >>n >>p;
		for(int i=1;i<=n;i++) cin >>a[i];
		dfs(1);
		for(int i=1;i<=ans;i++){
			sum=0;
			for(int j=1;j<=n;j++){
				sum+=b[j][i];
				//cout <<b[j][i] <<" ";
			}
			//cout <<endl;
			cnt+=(qj(p,sum));
			cnt%=mod; 
		}
		cout <<cnt <<endl;
	}
	return 0;
}
/*0 3
1 2
0
2 2
1 2
3 1
2 1 0*/
