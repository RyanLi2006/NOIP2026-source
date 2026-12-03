#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
typedef pair<int,int> P;
typedef unsigned long long ull;
#define rep(i,a,b) for(int i=a;i<=b;++i)

const int N = 1000005;

struct node{
	ll a,x;
}mon[N],tmp[N];
int c,t,n,q;
ll B,Y,R;
bool pdA(){
	return c==1||c==2||c==4||c==5||c==6;
}
void workA(){
	rep(i,1,n)mon[i].a=tmp[i].a;
	bool dir=1;
	ll pos=Y,now=B;
	int id=-1;
	for(int i=n;i>1;--i){
		if(mon[i-1].x<=pos){
			id=i;break;
		}
	} if(id==-1)id=1;
	while(R--){
		if(dir){
			++pos;
		} else --pos;
		if(id>=1&&id<=n&&mon[id].x==pos){
			if(now>=mon[id].a){
				now+=mon[id].a,mon[id].a=0;
				if(dir==1)++id;else --id;
			} else {
				if(dir==1)--id;else ++id;
				dir=!dir;
			}
		}
	}
	cout<<now<<' ';
}

vector<P> Ans;
void work3(){
	Ans.clear();
	rep(i,1,n)mon[i].a=tmp[i].a;
	ll pos=Y,now=B;
	bool dir=1;
	int id=1;for(int i=n;i>1;--i){
		if(mon[i-1].x<=pos){
			id=i;break;
		}
	} 
	bool flag1=1;//go to exceed left or right yet can't return 
	ull cost=0;// the current cost
	int tim=0;
	while(id>=1&&id<=n&&tim<=50){
		++tim;
		if(mon[id].a==0){
			if(dir==1)++id;else --id;
			continue;
		}
		if(mon[id].a<=now){
			Ans.push_back({id,1});now+=mon[id].a,mon[id].a=0;
			if(dir==1)++id;else --id;
		} else { // mon[id].a<now
			Ans.push_back({id,0});
			if(dir==1)--id;else ++id;dir=!dir;
		}
	} // the vector Ans records the whole process at the case of R -> limitless
	//then according to the vector calculate the result of R
	now=B;
	for(int i=0;i<Ans.size();++i){
		int id=Ans[i].first,tag=Ans[i].second;
		cost+=llabs(pos-mon[id].x);
		if(cost>R)break;
		if(tag)now+=tmp[id].a;pos=mon[id].x;
	} cout<<now<<' ';
}

struct nd{
	int b,y,r,id;
}qu[200005];
bool cmp(nd a,nd b){
	return a.b<b.b;
}
bool pdC(){
	return c==15||c==16||c==17;
}
ll s[N],cc[N];
int rpos[N];
ll anss[N];
void doC(){
	rep(i,1,n)s[i]=s[i-1]+mon[i].a;
	rep(i,1,n)cc[i]=mon[i].a-s[i-1];
}
int X[N];
void workC(){
	rep(i,1,n)X[i]=mon[i].x;
	sort(qu+1,qu+q+1,cmp);
	ll now=B,pos=Y;
	int pt=1;
	rep(i,1,n){
		while(pt<=n&&cc[i]>qu[pt].b){
			rpos[pt]=i;++pt;
		}
	} while(pt<=q)rpos[pt++]=n+1;
	rep(i,1,q){
		int it=upper_bound(X+1,X+n+1,R+Y)-X-1;
		int rp=min(it,rpos[i]-1);
		anss[qu[i].id]=s[rp]+B;
	} 
	rep(i,1,q)cout<<anss[i]<<' ';
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
 		rep(i,1,n)cin>>mon[i].a;rep(i,1,n)tmp[i].a=mon[i].a;
		rep(i,1,n)cin>>mon[i].x;
		if(pdC()){//zhuyizhuyi yaoshandiaozheyigepanduan!!!
			doC();
			rep(i,1,q){
				cin>>B>>Y>>R;
				qu[i]={B,Y,R,i};
			} 
			workC();cout<<'\n';
			continue;
		}
		rep(i,1,q){
			cin>>B>>Y>>R;
			if(mon[n].x<Y){
				cout<<B<<' ';
				continue;
			} 
			if(pdA()||R<=1000){
				workA();
			} else if(c==3){
				work3();
			} 
			else {work3();}
		} 
		cout<<'\n';
	}
	return 0;
}