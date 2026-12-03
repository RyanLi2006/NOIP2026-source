#include<bits/stdc++.h>
using namespace std;
long long c,t;
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);cout.tie(0); 
	cin >> c >> t;
	while(t--){
		long long n,q,arr[500050],dp[1000000010],sir;
		cin >> n >> q;
		for(long long i = 1;i<=n;i++){
			cin >> arr[i];
		}
		for(long long i = 1;i<=n;i++){
			long long po;
			cin >> po;
			if(i==n){
				sir = po+1;
			}
			dp[po] = arr[i];
		}
		while(q--){
			long long ab,pb,timeb;
			cin >> ab >> pb >> timeb;
			while(timeb--){
				pb++;
				if(pb==sir){
					timeb = 0;
				}
				if(dp[pb]!=0){
					if(ab>=dp[pb]){
						ab+=dp[pb];
					}else{
						timeb = 0;
					}
				}
			}
			cout << ab << " ";
		}
		cout << endl;
	}
	return 0;
}
