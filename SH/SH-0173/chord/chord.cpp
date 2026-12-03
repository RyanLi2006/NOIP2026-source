#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+10,MAXN=1e18+7;

void solve(){
	int a,b;
	cin>>a>>b;
	if(a<b) swap(a,b);
	if(a-b==0) cout<<a<<"\n";
	else if(a-b==1) cout<<a*b<<"\n";
	
	else{
		int ans=MAXN;
		for(int i=1;i*i<=a-b;i++){
			if((a-b)%i==0){
				if(a%i==0&&b%i==0){
					ans=min(ans,a*b/i);
					//cout<<a*b/i<<" ";
				}else{
					int mvment=(a+i-1)/i*i-a;
					int an=a+mvment,bn=b+mvment;
					ans=min(an*bn/i,ans);
					//cout<<an*bn/i<<" ";
				}
		 	
				
				int x=(a-b)/i;
				if(a%x==0&&b%x==0){
					ans=min(ans,a*b/x);
					//cout<<a*b/x<<" ";
				}else{
					int mvment=(a+x-1)/x*x-a;
					int an=a+mvment,bn=b+mvment;
					ans=min(an*bn/x,ans);
					//cout<<an*bn/x<<"\n";
				}
			}
		}
		cout<<ans<<"\n";
	}
}

signed main(){
	
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	
	int t,c;
	cin>>c>>t;
	while(t--){
		solve();
	} 
	
	
	fclose(stdin);
	fclose(stdout);
	return 0;
}

