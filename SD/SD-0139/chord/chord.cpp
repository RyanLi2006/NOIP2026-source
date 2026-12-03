#include<bits/stdc++.h>
#define int long long
using namespace std;
int c,t,a,b,ans=0,mns;
int l,r;
vector<int> vec;
int gcd(int a,int b){
	if(!b)return a;
	return gcd(b,a%b);
}int lcm(int a,int b){
	return a*b/gcd(a,b);
}int check(int x){
	x-=1;
	return lcm(a+vec[x]-a%vec[x],b+vec[x]-b%vec[x]);
}signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a==b){
			cout<<a<<"\n";
			continue;
		}mns=abs(a-b);
		if(mns==1){
			cout<<a*b<<"\n";
			continue;
		}if(a%b==0){
			cout<<a<<"\n";
			continue;
		}if(b%a==0){
			cout<<b<<"\n";
			continue;
		}vec.clear();
		for(int i=1;i<=sqrt(mns);i++){
			if(mns%i==0){
				vec.push_back(i);
				if(i*i!=mns)vec.push_back(mns/i);	
			}
		}sort(vec.begin(),vec.end());
		l=1,r=vec.size();
	//	cout<<check(r)<<"\n";
		while(l<=r){
			int mid1=l+(r-l)/3,mid2=r-(r-l)/3;
			int tmp1=check(mid1),tmp2=check(mid2);
		//	cout<<tmp2<<"    "<<mid2<<"\n";
			if(tmp1>tmp2){
				ans=tmp2;
				l=mid1+1;
			}else{
				ans=tmp2;
				r=mid2-1;
			}//cout<<ans;
		//	if(t<=1)break;
		}ans=min(ans,lcm(a,b));
		//for(int i=0;i<vec.size();i++)cout<<vec[i]<<" ";
		//cout<<"\n";
		cout<<ans<<"\n";
		//if(t==1)break;
	}
	return 0;
}
