#include<bits/stdc++.h>
using namespace std;
#define int long long
int C,T,N,Q;
int A[500010],X[500010];
bool Book[500010];
int find(int pos){
	int l=0,r=N+1,mid;
	if(pos<X[1])return 1;
	if(pos>X[N])return N+1;
	while(l<=r){
		mid=(l+r)>>1;
		if(X[mid]>pos){
			r=mid-1;
			if(X[mid-1]<pos)return mid;
		}
		else l=mid+1;
	}
}
pair<int,int> tex(int pos){
	int qian=find(pos);
	int hou=qian-1;
	while(Book[qian])qian++;
	while(Book[hou])hou--;
	return {qian,hou};
}
void solve(int &pow,int pos,int t,int dir,int back){
		auto v=tex(pos);
		int qian=v.first,hou=v.second;
		if(qian==N+1&&dir)return;
		if(hou==0&&!dir)return;
		if(dir){
			if(A[qian]<=pow){
				if(t-(X[qian]-pos)>=0){
					pow+=A[qian],Book[qian]=1,t-=X[qian]-pos;
					Book[qian]=1;
					solve(pow,X[qian],t,1,0);
				}else return;
			}
			else{
				if(t-(X[qian]-pos+X[qian]-X[hou])>=0&&!back){
					t-=X[qian]-pos+X[qian]-X[hou];
					t++;
					solve(pow,X[hou]+1,t,0,1);
				}else return;
			}
		}
		else{
			if(A[hou]<=pow){
				if(t-(pos-X[hou])>=0){
					Book[hou]=1;
					pow+=A[hou],Book[hou]=1,t-=pos-X[hou];
					solve(pow,X[hou],t,0,0);
				}else return;
			}
			else{
				if(t-(pos-X[hou]+X[qian]-X[hou])>=0&&!back){
					t-=pos-X[hou]+X[qian]-X[hou];
					t++;
					solve(pow,X[qian]-1,t,1,1);
				}else return;
			}
		}
}
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>N>>Q;
		for(int i=1;i<=N;i++)cin>>A[i];
		for(int i=1;i<=N;i++)cin>>X[i];
		A[0]=1e18,A[N+1]=1e18;
		X[0]=-1e18,X[N+1]=1e18;
		while(Q--){
			int pow,pos,t;
			cin>>pow>>pos>>t;
			solve(pow,pos,t,1,0);
			cout<<pow<<" ";
			for(int i=1;i<=N;i++)Book[i]=0;
			
		}cout<<"\n";
	}
	return 0;
}
