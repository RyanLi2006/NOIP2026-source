#include<bits/stdc++.h>
#define endl '\n'
#define int long long
using namespace std;
const int N=5e5+5;
int n,q,c,T;//输入变量 
int a[N],x[N];//地图量 
stack<int> l,r,e;//模拟结构 
int atk,pos,tme;//点变量 
int prs,lct,pra,fct,nxtx,nxta;//过程量 
bool beatr=1,beatl=1;//过程标记量 
void init(){
//	cout<<"[INFO]:Start Initing"<<endl;
	cin>>n>>q;
	memset(a,0,sizeof(a));
	memset(x,0,sizeof(x));
	for(int i=1;i<=n;i++) cin>>a[i];
	for(int i=1;i<=n;i++) cin>>x[i];
//	cout<<"[INFO]:Complete Initing"<<endl;
	return;
}
void solve(){
	cin>>atk>>pos>>tme;
	l=e,r=e,prs=0,pra=atk,lct=pos,fct=1,beatr=1,beatl=1;
	int nxtr=n+1;
	for(int i=1;i<=n;i++){
		if(x[i]>pos){
			nxtr=i;
			break;
		}
		l.push(i);
	}
	for(int i=n;i>=nxtr;i--) r.push(i);
//	cout<<"[INFO]:Stack is ready"<<endl;
//	cout<<"LeftStackSize = "<<l.size()<<endl<<"RightStackSize = "<<r.size()<<endl;
	while(prs<=tme){
//		cout<<"[INFO]:Moving to next monster..."<<endl;
		if(fct==1){
			if(r.empty()){
//				cout<<"[WARN]:NO MONSTER ON THIS WAY!!!"<<endl;
				cout<<pra<<' ';
				return;
			}
			nxtx=x[r.top()],nxta=a[r.top()];
//			cout<<"[INFO]:Monster Data:"<<endl<<"Position: "<<nxtx<<endl<<"Attack: "<<nxta<<endl;
			prs+=nxtx-lct;
			lct=nxtx;
			if(prs>tme){
//				cout<<"[WARN]:TIME OUT!!!"<<endl;
				cout<<pra<<' ';
				return;
			}
			if(nxta>pra){
				beatr=0;
//				cout<<"[WARN]:CANT ATTACK!!!"<<endl;
//				cout<<"MONSTER ATTACK: "<<nxta<<endl<<"MINE: "<<pra<<endl;
				if(!beatl){
//					cout<<"[WARN]:NO MONSTER CAN BE ATTACK!!!"<<endl;
					cout<<pra<<' ';
					return;
				}
				fct=-1;
			}else{
//				cout<<"[INFO]:Attack Right"<<endl;
				beatl=1;
				pra+=nxta;
				r.pop();
			}
		}else{
			if(l.empty()){
//				cout<<"[WARN]:NO MONSTER ON THIS WAY!!!"<<endl;
				cout<<pra<<' ';
				return;
			}
			nxtx=x[l.top()],nxta=a[l.top()];
//			cout<<"[INFO]:Monster Data:"<<endl<<"Position: "<<nxtx<<endl<<"Attack: "<<nxta<<endl;
			prs+=lct-nxtx;
			lct=nxtx;
			if(prs>tme){
//				cout<<"[WARN]:TIME OUT!!!"<<endl;
				cout<<pra<<' ';
				return;
			}
			if(nxta>pra){
				beatl=0;
				if(!beatr){
//					cout<<"[WARN]:NO MONSTER CAN BE ATTACK!!!"<<endl;
					cout<<pra<<' ';
					return;
				}
				fct=1;
			}else{
//				cout<<"[INFO]:Attack Left"<<endl;
				beatr=1;
				pra+=nxta;
				l.pop();
			}
		}
	}
	cout<<pra<<' ';
	return;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
//	cout<<"[INFO]:Complete Launching"<<endl;
	cin>>c>>T;
	while(T--){
		init();
		while(q--) solve();
		cout<<endl;
	}
	return 0;
}
/*
0 1
5 1
1 1 1 1 1
1 2 3 4 5
1 0 2
*/
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000

*/
