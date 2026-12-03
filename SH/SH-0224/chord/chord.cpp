#include<bits/stdc++.h>
using namespace std;
typedef long long lint;
lint c,t;
lint solve(){
	lint a,b;
	cin>>a>>b;
	if(a==b){
		return a;
	}
	if(a>b){
		swap(a,b);
	}
	if(a==1){
		return b;
	}
	lint c=b-a;
	if(a>c){
		a=c*((a+c-1)/c);
	}else{
		a=c/(c/a);
		if(__gcd(a,c)==1){
			a=c;
		}
	}
	b=a+c;
	return a*b/__gcd(a,b);
}
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cout<<solve()<<'\n';
	}
	cout.flush();
	fclose(stdin);
	fclose(stdout);
	return 0;
}
