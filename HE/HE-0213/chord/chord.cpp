#include<bits/stdc++.h>
using namespace std;
int main (){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c,t;
	cin >>c>>t;
	while(t--){
		long long a,b,cnt;
		cin >>a>>b;
		long long ans=a*b;
		if(a<b) swap(a,b);
		int c=a-b;
		if(c==1){
		cout << ans<<"\n";
		continue;
	}
		for(int i=0;i<=a;i++){
			for(int j=a+i;j<=(a+i)*(b+i);j++){
				 if(j%(a+i)==0&&j%(b+i)==0) 
				 {
				 cnt=j;
				 break;
			}
		}
				ans=min(cnt,ans);
		}
		cout << ans<<"\n";
	}
	return 0;
}
