#include<bits/stdc++.h>
using namespace std;
long long Q=1000000007,c,t,n,p,num,vis[2000010],ans;
queue<string>q;
string s,now,cc;
long long nu(string st){
	int all=0;
	for(int i=n;i>=1;i--){
		all*=10;
		all+=st[i]-'0';
	}
	return all;
}
long long cheng(long long x,long long y){
	long long all=1;
	while(y){
		if(y%2==1){
			all*=x;
			all%=Q;
		}
		x*=x;
		x%=Q;
		y/=2;
	}
	return all;
}
void solve(){
	ans=0;
	s=" ";
	cin>>n>>p;
	for(int i=1;i<=n;i++){
		cin>>cc;
		s=s+cc;
	}
	for(int i=0;i<=1000010;i++){
		vis[i]=0;
	}
	q.push(s);
	while(q.size()){
		now=q.front();
		q.pop();
		num=nu(now);
		if(vis[num]){
			continue;
		}
		vis[num]=1;
		for(int i=1;i<=n;i++){
			for(int l=1;l<=i;l++){
				for(int r=i;r<=n;r++){
					string ss=now;
					for(int j=l;j<=r;j++){
						ss[j]='0'+i;
					}
					q.push(ss);
				}
			}
		}
	}
	for(int i=1;i<=1000010;i++){
		if(vis[i]){
			int aaa=0,bbb=i;
			while(bbb){
				aaa+=bbb%10;
				bbb/=10;
			}
			ans+=cheng(p,aaa);
			ans%=Q;
			vis[i]=0;
		} 
	}
	cout<<ans<<endl;
}
int main(){
	freopen("bird.in","r",stdin);
	freopen("bird.out","w",stdout);
	cin>>c>>t;
	while(t--){
		solve();
	}
	return 0;
	fclose(stdin);
	fclose(stdout);
}
