#include<bits/stdc++.h>
using namespace std;
int c,t,n,p;
vector<pair<string,bool>>q;
string s;
long long ccnt;
void solve(int x,int h,int t,string ss){
	for(int i=h;i<=t;i++){
		ss[i]='0'+x+1;
	}
	if(ss==q[0].first||ss==q[q.size()-1].first){
		return;
	}
	if(ss<q[0].first){
		q.push_back({ss,true});
		ccnt++;
	}
	else if(ss>q[q.size()-1].first){
		q.push_back({ss,true});
		ccnt++;
	}
	else{
		for(int i=1;i<q.size();i++){
			if(ss==q[i].first){
				return;
			}
		}
		q.push_back({ss,true});
		ccnt++;
	}
	for(int i=q.size()-2;i>=0;i--){
		if(q[i+1].first<q[i].first){
			swap(q[i],q[i+1]);
		}
		else{
			break;
		}
	}
}
void solution(string ss){
	for(int k=0;k<n;k++){
		for(int i=k;i>=0;i--){
			for(int j=k;j<n;j++){
				solve(k,i,j,ss);
			}
		}
	}
}
long long js(string x){
	long long ans=0;
	for(int i=0;i<x.size();i++){
		ans+=x[i]-'0';
	}
	ans%=1000000007;
	return ans;
}
long long pf(long long x){
	if(x==0)return 1;
	if(x==1)return p;
	long long ans=1,cnt=p;
	while(x){
		if(x%2){
			ans*=cnt;
			ans%=1000000007;
		}
		x/=2;
		cnt=cnt*cnt;
		cnt%=1000000007;
	}
	return ans;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		ccnt=0;
		cin>>n>>p;
		s="";
		q.clear();
		for(int i=0;i<n;i++){
			string x;
			cin>>x;
			s=s+x;
		}
		q.push_back({s,true});
		ccnt++;
		while(ccnt){
			for(int i=0;i<q.size();i++){
				if(q[i].second){
					q[i].second=false;
					ccnt--;
					solution(q[i].first);
				}
			}
		}
		if(p==1){
			cout<<q.size()%1000000007<<endl;
			continue;
		}
		long long ans=0;
		for(int i=0;i<q.size();i++){
			long long cnt=js(q[i].first);
			ans=ans+pf(cnt);
			ans%=1000000007;
		}
		cout<<ans<<endl;
	}
	return 0;
}