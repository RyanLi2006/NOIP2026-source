#include<bits/stdc++.h>
using namespace std;
#define int long long
int c,t;
int a,b;
int ans[2000010];
int cnt;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cnt=0;
		cin>>a>>b;
		if(abs(b-a)==1) cout<<a*b<<"\n";
		else if(a%b==0) cout<<a<<"\n";
		else if(b%a==0) cout<<b<<"\n";
		else{
		//	cout<<"~";
			int chr=abs(a-b);
			for(int i=1;i<sqrt(chr);i++){
				if(chr%i==0){
					ans[++cnt]=i;
					ans[++cnt]=chr/i;
				}
			}
			sort(ans+1,ans+cnt+1);
//			for(int i=1;i<=cnt;i++){
//			//	cout<<ans[i]<<"\n";
//			}
			int anss=a*b/__gcd(a,b);
			for(int i=1;i<=cnt;i++){
				int newa=a+ans[i]-a%ans[i],newb=b+ans[i]-b%ans[i];
				anss=min(anss,newa*newb/ans[i]);
			//	cout<<anss<<" "<<newa*newb/ans[cnt]<<"\n";
			}
			cout<<anss<<"\n";
		}
	}
	return 0;
}