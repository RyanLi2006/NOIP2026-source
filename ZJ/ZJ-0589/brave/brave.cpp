#include<bits/stdc++.h>
#define int long long

using namespace std;

const int N=5e5+10;

bool START;
int c,T,n,q;
struct node{
	int gj;
	int xb;
}mw[N];
int L[N],R[N];
vector<int> num;
int now,have,tim,fx=0;
bool END;

void del(int pos){
	R[L[pos]]=R[pos];
	L[R[pos]]=L[pos];
}

bool check(int pos){//时间是否够 
	return tim>=abs(now-mw[pos].xb);
}

void calc(){
	cin>>have>>now>>tim;
	int nex=lower_bound(num.begin(),num.end(),now)-num.begin()+1;
//	cout<<"初始位置右边第一个: "<<nex<<"\n";
	if(nex>n){
		cout<<have<<" ";
		return;
	}
	int flag=0;//是否能打 
//	cout<<nex<<" ";
	while(check(nex)){
//		if(nex==0) break;
		if(nex==-1) break;
		if(flag>2) break;
		tim-=abs(now-mw[nex].xb);
		now=mw[nex].xb;
		if(have>=mw[nex].gj){
			have+=mw[nex].gj;
			del(nex);
			flag=0;
		}else{
			fx^=1;
			flag++;
		}
		if(fx==0) nex=R[nex];
		else 	  nex=L[nex];
		if(nex==-1) break;
//		cout<<nex<<" ";
	}
//	cout<<" <--路径 "<<"\n";
	cout<<have<<" ";
//	cout<<"\n";
}

void solve(){
	num.clear(); 
	cin>>n>>q;
	for(int i=1;i<=n;i++) cin>>mw[i].gj;
	for(int i=1;i<=n;i++) cin>>mw[i].xb,num.push_back(mw[i].xb);
	while(q--){
		fx=0;//反向 0为正 1为反 
		for(int i=1;i<=n;i++) L[i]=i-1,R[i]=i+1;
		L[1]=-1,R[n]=-1;//后面没有了
//		R[0]=-1,R[n+1]=-1;
		calc();
	}
	cout<<"\n";
	return;
}

signed main(){
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>T;
//	T=1;
	while(T--) solve();
//	cout<<"[Memory]: "<<(&START-&END)/1024/1024<<"\n";
	return 0;
}
/*
4 6
2 3 5 8
-4 -2 0 2
3 -1 2147483647
3 -1 2147483648
3 -1 2147483649
3 -1 1000000000000000
4 -1 1
4 -1 2

8 8 8 8 4 4
*/
