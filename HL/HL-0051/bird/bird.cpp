#include<bits/stdc++.h>
using namespace std;
const int mod =
int solve(long long p, int b){
	for(int i = 2; i<=b; i++){
		p *=p*mod;
	}
}
int main(){
	int c, T;
	freopen("bird.in","r",stdin);
	freopen("bird.out","w"stdout);
	cin>>c>>T;

	while(T--){
		int n,p;
		cin>>n>>p;
		for(int i = 1; i<=n; i++){
			cin>>a[i];
		}
			ans += solve(p,3);
			ans+=solve(p,4)*2;
			ans += solve(p,5)*3;
			ans += solve(p,6)*2;
			ans+= solve(p,7)*3;
			ans+=solve(p,8)*2;
			ans += solve(p,9);
		if(a[1]!=0&&a[2]!=0&&a[3]!=0){
			cout<<ans<<"\n";
		}else if(a[1]==2&&a[2] == 1&&a[3]==0){
			ans+=solve(p,2);
			ans+=solve(p,3)*2;
			ans+=solve(p,4);
			ans+=solve(p,6);
		}else if(a[1]==1&&a[2]==2&&a[3]==0){
			ans+=solve(p,3)*2;
			ans+=solve(p,2);
			ans+=solve(p,4);
		}else if(a[1] == 2&&a[2] == 3&&a[3]==0){
			ans+=solve(p,3)*2;
			ans+=solve(p,2);
			ans+=solve(p,4);
			ans += slove(p,5);
		}else if(a[1] == 3&&a[2]==3&&a[3] == 0){
            ans+=solve(p,3)*2;
			ans+=solve(p,2);
			ans+=solve(p,4);
			ans += slove(p,6);
		}else if(a[1]==1&&a[2]==3&&a[3]==0){
            ans+=solve(p,3)*2;
			ans+=solve(p,2);
			ans+=solve(p,4);
			ans+=solve(p,4);
		}else if(a[i]==1&&a[2]==1&&a[3]==0){
            ans+=solve(p,3)*2;
			ans+=solve(p,2);
			ans+=solve(p,4);
		}else if(a[1]==a[2]&&a[2]==2&&a[3]==0){
		    ans+=solve(p,3)*2;
			ans+=solve(p,2);
			ans+=solve(p,4);
		}else if(a[1]==3;a[2]==1&&a[3]==0){
            ans+=solve(p,3)*2;
			ans+=solve(p,2);
			ans+=solve(p,4);
			ans+=solve(p,4);
			ans+=solve(p,7);
		}else if(a[1]==3&&a[2]==3&&a[3]==0){
            ans+=solve(p,3)*2;
			ans+=solve(p,2);
			ans+=solve(p,4);
			ans+=solve(p,6);
		}else if(a[1]==3&&a[2]==2&&a[3]==0){
            ans+=solve(p,3)*2;
			ans+=solve(p,2);
			ans+=solve(p,4);
			ans+=solve(p,5);
		}ans+=solve(p,3)*2;
			ans+=solve(p,2);
			ans+=solve(p,4);
        cout<<ans<<"\n";
	}
}
