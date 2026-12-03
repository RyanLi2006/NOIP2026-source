#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,p[110],cnt_p,ans,cnt[110];
void dfs(int n,int c){
	if (n==cnt_p){
		int x=(a/c+1)*c-a;
		ans=min(ans,(a+x)*(b+x)/__gcd(a+x,b+x));
		return; 
	}for (int i=0;i<=cnt[n];i++){
		dfs(n+1,c*pow(p[n],i));
	}return;
}signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while (t--){
		cin>>a>>b;
		if (a>b){
			swap(a,b);
		}if (a==b){
			cout<<a<<"\n";
			continue;
		}ans=a*b/__gcd(a,b);
		int delta=b-a;
		cnt_p=0;
		while (delta>1){
			bool flag=1;
			for (int i=max((long long)2,p[cnt_p]);i*i<=delta;i++){
				if (delta%i==0){
					cnt[cnt_p]=0;
					while (delta%i==0){
						cnt[cnt_p]++;
						delta/=i;
					}p[cnt_p++]=i;
					flag=0;
					break;
				}
			}if (flag==1){
				cnt[cnt_p]=1;
				p[cnt_p++]=delta;	
				delta=1;		
			}
		}dfs(0,1);
		cout<<ans<<"\n";
	}return 0;
}
