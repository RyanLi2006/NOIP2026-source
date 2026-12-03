#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("bird.in","r",stdin);//×¢ÊÍÒªÉ¾£¡£¡
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	for(int i=1;i<=t;i++){
		long long a,b,ans,s=1;
		cin>>a>>b;
		ans=1;
		for(int j=a;j<=a*b;j++){
			for(int k=1;k<=j;k++) s=s*b*1000000007;
			ans+=s;
		}
		cout<<ans<<endl;
	}
	return 0;
}
//Ë³Ë³ÀûÀû
//ALL FOR SHUN
//NOIP/NGOI rp++

