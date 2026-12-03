#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=1e5+5,M=1e18+5;
int t,a,b;
int solve(int a,int b){
	if(a==b) return b;
	if(a+1==b) return a*b;
	if(b%a==0) return b;
	if(b-a>=10000000) return b-a-a+b;
	int ans=0;
	vector<int> q;
	for(int i=1;i*i<=b-a;i++){
		if((b-a)%i==0) {
			if(i*i==b-a) q.push_back(i);
			else{
				q.push_back(i);
				q.push_back((b-a)/i);
			}
		}
	}
	sort(q.begin(),q.end());
	int l=0,r=q.size()-1;
	while(l<=r){
		int mid=(l+r)>>1;
		int v=q[mid];
		if((b-a)/v<=a) r=mid-1;
		else{
			ans=max(ans,v);
			l=mid+1;
		}
	}
	if(ans>0) return (b-a)/ans-a+b;
	else return a*b;
}
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>t>>t;
	while(t--){
		cin>>a>>b;
		if(a>b) swap(a,b);
		cout<<solve(a,b)<<endl;
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}
