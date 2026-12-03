#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,T,a,b;

inline int gcd(int x,int y){
	if(y==0)return x;
	else return gcd(y,x%y);
}

signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0),cout.tie(0);
	
	cin>>c>>T;
	while(T--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}
		if(a%b==0||b%a==0){
			cout<<max(a,b)<<"\n";
			continue;
		}
		int dif=abs(a-b),mn=min(a,b);
		if(dif==1){
			cout<<a*b<<"\n";
			continue;
		}
		if(min(a,b)>dif){
			int k=dif;
			while(k<mn)k+=dif;
			int aa=k-mn+a,bb=k-mn+b;
			cout<<aa/gcd(aa,bb)*bb<<"\n";
			continue;
		}
		
		vector<int>q;
		for(int i=1;i*i<=dif;i++){
			if(dif%i==0)q.push_back(i),q.push_back(dif/i);
		}
		
		sort(q.begin(),q.end());
//		for(int i=0;i<q.size();i++)cout<<q[i]<<" ";
//		cout<<"\n";
		 
		int res=lower_bound(q.begin(),q.end(),mn)-q.begin();
//		cout<<res<<" ";
		int aa=q[res]-mn+a,bb=q[res]-mn+b;
		cout<<aa/(gcd(aa,bb))*bb<<"\n";
	}
	return 0;
}