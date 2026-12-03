#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b,d,ouka;
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(nullptr);
	cout.tie(nullptr);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a>b)swap(a,b);
		if(b%a==0){
			cout<<b<<"\n";
			continue;
		}
		d=b-a;
		if(d==1){
			ouka=a*b;
			cout<<ouka<<"\n";
			continue;
		}
		if(a>d){
			a=(a+d-1)/d;
			b=(b+d-1)/d;
			ouka=a*b*d;
			cout<<ouka<<"\n";
			continue;
		}
		ouka=d*2;
		for(int i=2;i*i<=d;i++){
			if(d%i==0){
				if(a<=i){
					ouka=d+i;
					break;
				}
				if(a>d/i)break;
				ouka=d+d/i;
			}
		}
		cout<<ouka<<"\n";
	}
	return 0;
}
