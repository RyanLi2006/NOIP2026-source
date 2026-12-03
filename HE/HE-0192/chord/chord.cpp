#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t;
int a,b,k,kk;
int aa,bb;
int minn,now;
vector<int> d;
void dfs(int sum,int p){
	if(sum>=a){
		minn=min(minn,sum);
		return;
	}
	if(p>=d.size()){
		return;
	}
	for(int i=p;i<d.size();i++){
		sum*=d[i];
		if(minn<a){
			minn=max(minn,sum);
		}
		dfs(sum,i+1);
		sum/=d[i];
	}
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		d.clear();
		cin>>a>>b;
		if(a>b){
			swap(a,b);
		}
		if(a==1){
			cout<<b<<endl;
			continue;
		} 
		if(b%a==0){
			cout<<b<<endl;
			continue;
		}
		kk=k=b-a;
		minn=1;
		for(int i=2;i<=sqrt(k);i++){
			while(kk%i==0){
				kk/=i;
				now=i;
				d.push_back(i); 
			}
		} 
		if(kk!=1){
			d.push_back(kk);
		}
		dfs(1,0);
		if(minn==1){
			cout<<a*b<<endl;
			continue;
		}
		bb=b/minn,aa=a/minn;
		if(b%minn!=0){
			bb++;
		}
		if(a%minn!=0){
			aa++;
		}
		cout<<aa*bb*minn<<endl;
	}
	return 0;
} 
