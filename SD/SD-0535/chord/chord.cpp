#include<bits/stdc++.h>
using namespace std;
int T;
int ccccccccc;
long long a,b,t,anu,bnu;
long long ans;
long long g(long long a,long long b){
	long long ai=1,bi=1;
	while(1){
		if(a*ai==b*bi)return a*ai;
		else if(a*ai<b*bi)ai++;
		else if(a*ai>b*bi)bi++;
	}
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	cin>>ccccccccc>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<endl;
			continue;
		}
		if(a<b){
			t=a;
			a=b;
			b=t;
		}
		t=a-b;
		if(t==1){
			cout<<a*b<<endl;
			continue;
		}
		if(b==1){
			cout<<a<<endl;
			continue;
		}
		bnu=t/b;
		if(bnu==0){
			if(a%t==0){
				cout<<g(a,b)<<endl;
				continue;
			}
			anu=a/t;
			cout<<g(t*(anu+1),t*anu)<<endl;
			continue;
		}
		t=t-bnu*b;
		ans=a+t;
		if(ans%(b+t)!=0){
			t=a-b;
			anu=a/t;
			bnu=t/b;
			ans=t*(anu+bnu)/bnu;
			if(ans%(ans-a+b)!=0){
				cout<<t*(anu+1)<<endl;
			}
			else cout<<ans<<endl;
			continue;
		}
		cout<<ans<<endl;
	}
	return 0;
}

