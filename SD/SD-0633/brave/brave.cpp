#include<bits/stdc++.h>
using namespace std;
typedef long long ll;
//typedef unsigned long long ull;
const int N=1e5+5;//?
struct node{
	ll x,id;	
}a[N];
ll _id[N];
ll tmp,y,r;
ll c,t,n,q;
//int pre1[N];//攻击力 
//int pre2[N];//坐标 
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin>>c>>t;
	while(t--){
	memset(a,0,sizeof a);
	cin>>n>>q;
	for(int i=1;i<=n;i++)
		cin>>a[i].x;
	for(int i=1;i<=n;i++){
		cin>>a[i].id;
		_id[i]=a[i].id;
	}
	while(q--){
		cin>>tmp>>y>>r;
		ll st=lower_bound(_id+1,_id+1+n,y)-_id;
 		ll idn=y;//当前的位置
		bool f=1,s=1;//1向右0向左
		while(1){
		if(idn>=a[n].id){
			cout<<tmp<<" ";
			s=0;
			break;
		}
		if(idn<=a[1].id)st=1;
		if(a[st].x>tmp||a[st].id-idn>r)f=0;
		if((a[st-1].x>tmp||idn-a[st-1].id>r)&&f==0){
			cout<<tmp<<" ";
			s=0;
			break;
		}
		
//		被卡住不动 
		r-=abs(idn-st);
		idn=st;
			if(f){
				while(st<=n&&a[st].x<=tmp&&r>=0){
					tmp+=a[st].x;
					r-=abs(idn-a[st-1].id);
					if(r<0)break;//
					st++;
					idn=a[st].id;
				}
				if(st==n+1)break;
				f=0;
				idn=a[st].id;
			}
			if(!f){
				while(st>=1&&a[st-1].x<=tmp&&r>=0){
					tmp+=a[st-1].x;
					r=r-abs(idn-a[st-1].id);
					if(r<0)break;//
					st--;
					idn=a[st].id;
				}
				if(st==0)break;
				f=1;
				idn=a[st].id;
			}
			if(r<0)break;
		}
			if(s)
			cout<<tmp<<" ";
		}
		cout<<"\n";
	}
}
/*

*/

