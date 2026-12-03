#include <bits/stdc++.h>
#define int long long
using namespace std;
int c,T;
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>T;
	while (T--){
		int a,b,e[100005];
		cin>>a>>b;
		if (b>a){
			swap(a,b);
		}
		int s=a-b,pos=0;
		for (int i=1;i*i<=s;i++){
			if (s%i==0){
				e[++pos]=i;
				e[++pos]=s/i;
			}
		}
		sort(e+1,e+pos+1);
		if (s==0){
			cout<<a<<endl;
			continue;
		}
		if (s<b){
			int x=0,i=1;
			i=b/s+(b%s!=0);
			x=s*i-b;
			cout<<(a+x)*(b+x)/s<<endl;
		}
		else{
			int x=0;
			for (int i=1;i<=pos;i++){
				if (e[i]>=b){
					x=e[i]-b;
					break;
				}
			}
			cout<<(a+x)<<endl;
		}
		
	}
	return 0;
} 
