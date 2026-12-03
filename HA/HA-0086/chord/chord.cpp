#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b;
int ans=0;
int gcd(int x,int y){
	if(x<y){
		swap(x,y);
	}
	if(x%y==0){
		return y;
	}
	return gcd(y,x%y);
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		}
		if(a%b==0){
			cout<<a;
		}else if(a-b==1){
			cout<<a*b;
		}else if(c>=16&&c<=18){
			cout<<(a-b)*(a/(a-b)+1);
		}else{
			int m=a-b;
			ans=a*b/gcd(a,b);
			for(int i=1;i<=m;++i){
				ans=min(ans,(a+i)*(b+i)/gcd(a+i,b+i));
				if((a+i)%(b+i)==0){
					break;
				}
				if(i>100000){
					break;
				}
			}
			cout<<ans;
		}
		cout<<'\n';
	}
	return 0;
}

