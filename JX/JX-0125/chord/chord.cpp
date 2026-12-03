#include<bits/stdc++.h>
using namespace std;
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	int c;
	cin>>c;
	int t;
	cin>>t;
	while(t--){
		long long a;
		long long b;
		cin>>a>>b;
		if(b>a){
			int k=b;
			int l=a;
			a=k;
			b=l;
		}
		if(a==b){
			cout<<a<<endl;
			continue ;
		}
		if((a-b)==1){
			cout<<a*b*(1ll)<<endl;
			continue ;
		}
		if(a==1){
			cout<<b<<endl;
			continue ;
		}
		if(b==1){
			cout<<a<<endl;
			continue ;
		}
		long long minn=a*b*(1ll);
		for(int i=0;i<=999;i++){
			long long zxgbs=a*b;
			int jjjj=0;
			for(long long j=(a+i);j<=(a+i)*(b+i);j+=(a+i)){
				if(j%(b+i)==0){
					zxgbs=j;
					break;
				}
				jjjj++;
				if(jjjj>1000){
					zxgbs=(a+i)*(b+i);
					break;
				}
			}
			minn=min(minn,zxgbs);
		}
		cout<<minn<<endl;
	}
	return 0;
}
