#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int h,T;cin>>h>>T;
	while(T--){
		long long a,b;cin>>a>>b;
		long long mn=min(a,b),c=a+b-2*mn;
		long long bs=c/mn;
		if(a%b==0||b%a==0){
			cout<<a+b-mn<<"\n";
			continue;
		}
		else if(mn>c){
			bs=mn/c;if(mn%c)bs++;
			cout<<c*bs*(bs+1)<<"\n";
			continue;
		} 
		while(c%bs&&bs>0){
			bs--;
		}
		cout<<mn+c+c/bs-mn<<"\n";
	}
	return 0;
}

