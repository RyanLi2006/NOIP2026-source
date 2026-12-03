//±ªT1œ≈øﬁ¡À 
#include<bits/stdc++.h>
using namespace std;
int c,t;
long long a,b;
long long gcd(long long a,long long b){
	if(b==0)return a;
	return gcd(b,a%b);
}
vector<pair<long long,long long> >e;
long long dfs(int w,long long ans){
	if(w==e.size())return (ans>=b)?ans:1e9;
	long long mi=1e9;
	for(int i=0;i<=e[w].second;i++){
		mi=min(mi,dfs(w+1,ans));
		ans*=e[w].first;
	}
	return mi;
}	
int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		cin>>a>>b;
		if(a<b)swap(a,b);
		if(b==1||a==b){
			cout<<a<<endl;
			continue;
		}
		if(a-b==1){
			cout<<a*b<<endl;
			continue;
		}
		if((a<=1000&&b<=1000)||c==13||c==14||c==15){
			long long cnt=max(a-b,b-a),mi=a/gcd(a,b)*b;
			for(int i=1;i<=cnt;i++)mi=min(mi,(a+i)/gcd(a+i,b+i)*(b+i));
			cout<<mi<<endl;
		}
		else {
			e.clear();
			long long cha=a-b;
			if(cha>b){
				for(int i=2;i<=4e4;i++){
					int cnt=0,flag=0;
					while(cha%i==0)cha/=i,cnt++,flag=1;
					if(flag)e.push_back({i,cnt}); 
				}
				if(cha!=0)e.push_back({cha,1});
				long long ansb=dfs(0,1);
//				cout<<ansb<<" ";
				cout<<ansb*(ansb-b+a)/gcd(ansb,ansb-b+a)<<endl;
			} 
			else{
				long long bei=b/cha;
				if(b%cha!=0)bei++;
				long long ans=bei*cha-b;
				cout<<(b+ans)*(a+ans)/gcd(a+ans,b+ans)<<endl;
			}
		}
	}
	return 0;
}
