#include<bits/stdc++.h>
using namespace std;
int c,t;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		long long a,b;
		long long tmp1,tmp2;
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(a==1||a==b){
			cout<<b<<endl;
			continue;
		}
		tmp1=(b-1)/(b-a);
		tmp2=b*tmp1/a;
		//cout<<tmp1<<" "<<tmp2<<endl;
		cout<<((b*tmp1-a*tmp2)/(tmp2-tmp1)+b)*tmp1<<endl;
	}
	return 0;
} 
