#include<bits/stdc++.h>
#define int long long
#define inf 1e18
using namespace std;
const int N=1e5+7;
int c,n;
int a,b;
vector<int> zs;
bool s[N];
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	for(int i=2;i<=N;i++){
		if(s[i]==0) zs.push_back(i);
		for(int j=2;i*j<=N;j++) s[i*j]=1;
	}
	cin>>c>>n;
	while(n--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a>b) swap(a,b);
		if(a==1){
			cout<<b<<endl;
			continue;
		}
		int dx=b-a;
		for(auto k:zs){
			while(dx%k==0){
				if(dx/k>=a) dx/=k;
				else goto ed;
			}
		}
		ed:;
		int t=(a-1)/dx+1;//±¶Êý
		int na=t*dx,nb=b+na-a;
		cout<<(na*nb)/__gcd(na,nb)<<endl; 
	}
	return 0;
}
