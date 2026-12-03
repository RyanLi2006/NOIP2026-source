#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=6e5+16;
struct Brave{
	int at,x,t,endr,endl,newp,at2;//攻击力 坐标 时间 在第几个怪物处倒下(l,r) 回头后的攻击力
}br[N];//勇者信息
pair<int,int> a[N],b[N];//a：怪物的坐标/攻击力 b：勇者的坐标/id
int pre[N],nex[N];//前i个怪物的攻击力之和
priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > > op;//队列中勇者的攻击力/id
signed main()
{
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;cin>>c>>t;
	for(;t;t--){


		int n,q;cin>>n>>q;
		for(int i=1;i<=n;i++)cin>>a[i].second;
		for(int i=1;i<=n;i++)cin>>a[i].first;
		for(int i=1;i<=q;i++){
			cin>>br[i].at>>br[i].x>>br[i].t;
			b[i].first=br[i].x;b[i].second=i;
		}
		sort(a+1,a+1+n);sort(b+1,b+1+q);
		for(int i=1;i<=n;i++)pre[i]=pre[i-1]+a[i].second;
		for(int i=n;i>=1;i--)nex[i]=nex[i+1]+a[i].second;
		for(int i=1;i<=q;i++){
			if(br[i].x>a[n].first)br[i].endr=-1;
			if(br[i].x<a[1].first)br[i].endl=-1;
		}
		for(int i=1,j=1;i<=n;i++){
			int x=a[i].first;//目前的位置
			while(b[j].first<x and j<=q){//位置在这个怪物之前的勇者加入
				int neb=b[j].second;//新的勇者的id
				br[neb].newp=i;//在i～ℹ-1个怪物间加入
				op.push({br[neb].at-pre[i-1],neb});
				j++;
			}
			while(op.size() and op.top().first+pre[i-1]<a[i].second){
				int enb=op.top().second;//倒下的勇者
				br[enb].endr=i;
				br[enb].at2=br[enb].at+pre[i-1]-pre[br[enb].newp-1];
				op.pop();
			}
		}
		while(op.size()){//杀穿的勇者
			int enb=op.top().second;
			br[enb].endr=-1;br[enb].newp=n;
			op.pop();
		}
		for(int i=n,j=q;i>=1;i--){
			int x=a[i].first;
			while(b[j].first>x and j>=1){//位置在这个怪物之后的勇者加入
				int neb=b[j].second;
				op.push({br[neb].at2-nex[i+1],neb});
				j--;
			}
			while(op.size() and op.top().first+nex[i+1]<a[i].second){
				int enb=op.top().second;
				br[enb].endl=i;
				op.pop();
			}
		}
		while(op.size()){//杀穿的勇者
			int enb=op.top().second;
			br[enb].endl=-1;
			op.pop();
		}
		// for(int i=1;i<=q;i++){
		// 	cout<<br[i].endr<<" "<<br[i].endl<<endl;
		// }
		for(int i=1;i<=q;i++){
			if(br[i].x>a[n].first){
				cout<<br[i].at<<" ";
				continue;
			}
			int l=br[i].newp,r=br[i].endr-1,p=1,nowp=br[i].newp-1,ans=0;
			if(br[i].endr==-1)r=n;
			while(p){
				if(nowp+p<=r and a[nowp+p].first-br[i].x<=br[i].t){
					// if(i==1 and t==2)cout<<a[nowp+p].first-br[i].x<<"当前差距"<<endl;
					nowp+=p;
					p*=2;
				}
				else p/=2;
			}
			ans+=pre[nowp]-pre[l-1]+br[i].at;
			// cout<<br[i].newp<<" "<<nowp<<" ";

			br[i].t-=(a[nowp+1].first-br[i].x)*2;
			if(t<=0){
				cout<<ans<<" ";
				continue;
			}
			l=br[i].endl+1,r=br[i].newp-1,p=1,nowp=br[i].newp;
			if(br[i].endl==-1)l=1;
			while(p){
				if(nowp-p>=l and br[i].x-a[nowp-p].first<=br[i].t){
					nowp-=p;
					p*=2;
				}
				else p/=2;
			}
			ans+=pre[r]-pre[nowp-1];

			// cout<<nowp<<" "<<br[i].t<<" ";
			cout<<ans<<" ";
		}
		cout<<endl;
	}
	return 0;
}
//g++ brave.cpp -o brave -O2 -std=c++14 -static