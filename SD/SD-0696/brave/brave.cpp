#include<bits/stdc++.h>
using namespace std;
//求一次向前能走到哪，st:从i开始，走到的可能点
struct A{
	long long a,x,t;
	friend bool operator <(A x,A y){
		return x.x<y.x;
	}
}b[600010]; 
stack<long long> st[2][600010];
long long a[600010],x[600010],s[600010],n,q,cnt=0;
long long solve(long long i){
	long long p=lower_bound(x+1,x+n+1,b[i].x)-x;
	stack<long long> st0[2]={st[0][p-1],st[1][p]};
	long long dr=1,l[2]={p-1,p},now=b[i].a,nowx=b[i].x,nowt=b[i].t,f[2]={1,1};
	while(1){
		f[dr]=0;
		while(st0[dr].size()&&a[st0[dr].top()]<=now){
//			cnt++;
//			cout<<now<<' ';
			f[dr]=1;
			long long tp=st0[dr].top();
			st0[dr].pop();
			if(nowt>=abs(nowx-x[st0[dr].top()])){
				nowt-=abs(nowx-x[st0[dr].top()]),nowx=x[st0[dr].top()];
				if(dr==0)	now+=s[l[0]]-s[st0[dr].top()],l[0]=st0[dr].top();
				else	now+=s[st0[dr].top()-1]-s[l[1]-1],l[1]=st0[dr].top();
			}
			else{   
				if(dr==0){
					long long p1=lower_bound(x+1,x+n+1,nowx-nowt)-x-1;
					now+=max(0ll,s[l[0]]-s[p1]);
				}
				else{
					long long p1=upper_bound(x+1,x+n+1,nowx+nowt)-x;
					now+=max(0ll,s[p1-1]-s[l[1]-1]);
				}
				return now;
			}
		}
		if(f[0]==0&&f[1]==0)	return now;
		else if(f[dr]==0&&nowt>=abs(nowx-x[st0[dr].top()]))	nowt-=abs(nowx-x[st0[dr].top()]),nowx=x[st0[dr].top()];
		else if(f[dr]==0)	return now;
		dr=1-dr;
	}
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0);
	cout.tie(0);
	long long c,t;
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		for(int i=0;i<=n+1;i++){
			while(st[0][i].size())	st[0][i].pop();
			while(st[1][i].size())	st[1][i].pop();
			s[i]=0;
		}
		for(int i=1;i<=n;i++)	cin>>a[i];
		for(int i=1;i<=n;i++)	cin>>x[i];
		for(int i=1;i<=n;i++)	s[i]=s[i-1]+a[i];
		x[0]=-1e18,x[n+1]=1e18,a[0]=a[n+1]=1e18;
		for(int i=1;i<=2;i++)	st[0][0].push(0),st[1][n+1].push(n+1);
		for(int i=1;i<=n;i++){
			st[0][i]=st[0][i-1];
			while(st[0][i].size()&&a[st[0][i].top()]-(s[i]-s[st[0][i].top()])<=a[i])	st[0][i].pop();
			st[0][i].push(i);
		}
		for(int i=n;i>=1;i--){
			st[1][i]=st[1][i+1];
			while(st[1][i].size()&&a[st[1][i].top()]-(s[st[1][i].top()-1]-s[i-1])<=a[i])	st[1][i].pop();
			st[1][i].push(i);
		}
//		for(int i=1;i<=n;i++){
//			while(st[0][i].size()){
//				cout<<st[0][i].top()<<'s';
//				st[0][i].pop();
//			}
//			cout<<'\n';
//			while(st[1][i].size()){
//				cout<<st[1][i].top()<<'s';
//				st[1][i].pop();
//			}
//			cout<<'\n';
//		}
		for(int i=1;i<=q;i++)	cin>>b[i].a>>b[i].x>>b[i].t;
		for(int i=1;i<=q;i++)	cout<<solve(i)<<' ';
		cout<<'\n';
	}
	return 0;
}
//0 1
//7 2
//24 6 1 1 2 12 48
//1 2 3 5 6 7 8
//1 4 100
//1 4 3


