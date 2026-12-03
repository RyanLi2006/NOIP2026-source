#include<iostream>
#include<set>
#include<vector>
#include<algorithm>
#include<map>
using namespace std;
const int maxn=5e5+5;
struct node{
	int at;
	int pos;
	int idd;
}mon[maxn];
int att[maxn],poss[maxn];
map<int,int> ex;
//int ex[maxn];
int n,q,id,t;
int minn=-1e9,maxx=1e9;
int cntt=0;
bool cmp(node a,node b){
	return a.pos<b.pos;
}
node check(int pos,int flag){
	node temp={0,0,0};
	int rt=lower_bound(poss+1,poss+1+n,pos)-poss;
	if(flag==-1){
		rt--;
	}
	temp.at=att[rt];
	temp.pos=poss[rt];
	temp.idd=rt;
	return temp;
}
int lun(int at,int st,int flag,int tim,int ed){
//	cntt++;
//	if(cntt>100){
//		return -1;
//	}
	if(st<minn||st>maxx){
		return at;
	}
//	cout<<"newlun: "<<at<<' '<<st<<' '<<flag<<' '<<tim<<' '<<ed<<"\n";
	if(st==-1e9){
		return at;
	}
	if(tim>ed){
//		cout<<"sit4\n";
		return at;
	}
	if(tim==ed){
		if(ex[st]){
//			cout<<"sit5\n";
			return at+att[ex[st]];
		}
		else{
//			cout<<"sit6\n";
			return at;
		}
	}
	if(ex[st]){
		int mid=ex[st];
		if(att[mid]>at){
//			cout<<"sit10\n";
			return lun(at,st,-flag,tim,ed);
		}
		else{
			int temp=att[mid];
			att[mid]=-1e9;
			ex[st]=0;
			poss[mid]=-1e9;
//			cout<<"sit9\n";
			return lun(at+temp,st,flag,tim,ed);
		}
	}
	node ck1=check(st,flag);
	node ck2=check(st,-flag);
	if(ck1.at>at&&ck2.at>at){
//		cout<<"sit1\n";
		return at;
	}
	if(ck1.idd==0&&flag==-1){
//		cout<<"sit2\n";
		return at;
	}
	if(ck1.idd==n+1&&flag==1){
//		cout<<"sit3\n";
		return at;
	}
	if(ck1.at>at){
//		cout<<"sit7\n";
		return lun(at,st,-flag,tim+2*flag*(ck1.pos-st),ed);
	}
	else{
//		cout<<"sit8 :"<<ck1.idd<<'\n';
		return lun(at,ck1.pos,flag,tim+flag*(ck1.pos-st),ed);
	}
}
int solve(int at,int st,int cl){
	int ans=lun(at,st,1,0,cl);
	return ans;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>id>>t;
	while(t--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>mon[i].at;
		}
		for(int i=1;i<=n;i++){
			cin>>mon[i].pos;
		}
		int b,y,r;
		minn=-1e9,maxx=1e9;
		minn=max(minn,mon[1].pos-1);
		maxx=min(maxx,mon[n].pos+1);
		for(int i=1;i<=q;i++){
			cin>>b>>y>>r;
			ex.clear();
			for(int j=1;j<=n;j++){
				att[j]=mon[j].at;
				poss[j]=mon[j].pos;
				ex[poss[j]]=j;
			}
			poss[0]=-1e9,poss[n+1]=1e9;
			cout<<solve(b,y,r)<<' ';
		}
		cout<<'\n';
	}
	return 0;
}
/*
0 1
3 2
1 4 5
-1 1 3
2 0 2
4 2 3
*/
