#include<bits/stdc++.h>
using namespace std;
#define int long long
const int N=200005;
int n;
int ans=0x3f3f3f3f3f3f3f3f,flag=0;
int gcd(int a,int b){
	if(a<b)swap(a,b);
	if(a-b==1)return 1;
	while(b!=0){
		int c=a%b;
		a=b;
		b=c;
	}
	return a;
}
signed main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c;
	cin>>c;
	cin>>n;
	for(int cases=0;cases<n;cases++){
		int a,b;
		cin>>a>>b;
		if(a<b){
			swap(a,b);
		} 
		if(a%b==0){
			flag=2;
			cout<<a<<'\n';
		}
		int k=a-b;
		if(flag==0&&b<k){
			int p=2;
			int mp=a/b+1;
			while(p<=mp||b*p<=a){
				if(a==b*p){
					ans=min(a,ans);
				}
				else if(b*p<=a&&(a-b*p)%(p-1)==0){

					ans=min(ans,a+(a-b*p)/(p-1));
					flag=1;
				}
				p++;
			}
		}
		if(b>k&&flag==0){
			int x=b%k;
			int na=0;
			int aa=a+(k-x),bb=b+(k-x);
			na=aa/k*bb;
			ans=min(ans,na);
		}
		ans=min(ans,a*b/gcd(a,b));
		if(flag!=2)cout<<ans<<'\n';
		flag=0;
		ans=0x3f3f3f3f3f3f3f3f;
	}
	return 0;	
}

