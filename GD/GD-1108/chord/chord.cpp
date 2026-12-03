#include<bits/stdc++.h>
#define int long long
using namespace std;

int C,T;
int a,b;
vector<int> v; 
vector<int> sum;

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>C>>T;
	while(T--){
		v.clear();
		sum.clear();
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a>b) swap(a,b);
		int tmp=b-a;
		for(int i=2;i*i<=tmp;i++){
			while(tmp%i==0){
				tmp=tmp/i;
				v.push_back(i);
			}
		}
		if(tmp!=1) v.push_back(tmp);
		int cnt=1;
		sum.push_back(1);
		for(int i:v){
			cnt=cnt*i;
			sum.push_back(cnt);
		}
		tmp=b-a;
		int l=0,r=sum.size()-1,res=0;
		while(l<=r){
			int mid=(l+r)/2;
			if(a*sum[mid]>tmp) r=mid-1;
			else res=mid,l=mid+1; 
		}
		tmp/=sum[res];
		int x=(tmp-a%tmp)%tmp;
		a=a+x;
		b=b+x;
		cout<<a*b/__gcd(a,b)<<"\n";
	}
	return 0;
} 
