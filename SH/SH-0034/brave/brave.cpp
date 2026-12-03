#include <bits/stdc++.h>
#define int long long
using namespace std;
int C,T;
int n,m;
const int N=500005;
priority_queue<pair<int,int>,vector<pair<int,int> >,greater<pair<int,int> > > q;//优先队列，(first:a[i]-sum[i-1],second:i）
//哪个位置加进来，哪个位置弹出去，则中间的区间内都有用 
int a[N],x[N];
int suml[N],sumr[N];
vector<int> ql[N],qr[N];//[1~i]和[i~n]有用的位置 
int b,y,r;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false);
	cin.tie(0); cout.tie(0);
	cin>>C>>T;
	while(T--){
		cin>>n>>m;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			ql[i].clear();
			qr[i].clear();
		}
//		cout<<"===========n:"<<n<<"\n";
//		cout<<"input:\n";
//		cout<<n<<" "<<m<<"\n";
//		for(int i=1;i<=n;i++) cout<<a[i]<<" "; cout<<"\n";
//		for(int i=1;i<=n;i++) cout<<x[i]<<" "; cout<<"\n";
		for(int i=1;i<=n;i++) cin>>x[i];
		for(int i=1;i<=n;i++) suml[i]=suml[i-1]+a[i];
		for(int i=n;i>=1;i--) sumr[i]=sumr[i+1]+a[i];
		for(int i=n;i>=1;i--){
//			cout<<"push"<<i<<":"<<a[i]<<"-"<<suml[i-1]<<"\n";
			q.push(make_pair(a[i]-suml[i-1],i));
			while(!q.empty()&&q.top().first<=-suml[i-1]){
//				cout<<"pop"<<q.top().second<<"\n";
				int t=q.top().second;
				q.pop();
				for(int j=i+1;j<=t;j++) qr[j].push_back(t);
			}
		}
		while(!q.empty()){
			int t=q.top().second;
			q.pop();
			for(int j=1;j<=t;j++) qr[j].push_back(t);
		}
		for(int i=1;i<=n;i++){
			q.push(make_pair(a[i]-sumr[i+1],i));
			while(!q.empty()&&q.top().first<=-sumr[i+1]){
				int t=q.top().second;
				q.pop();
				for(int j=t;j<=i-1;j++) ql[j].push_back(t);
			}
		}
		while(!q.empty()){
			int t=q.top().second;
			q.pop();
			for(int j=t;j<=n;j++) ql[j].push_back(t);
		}
		for(int i=1;i<=n;i++){
			if(ql[i].size()) sort(ql[i].begin(),ql[i].end());
			if(qr[i].size()) sort(qr[i].begin(),qr[i].end());
//			cout<<"for "<<i<<":\n";
//			cout<<"l: "; for(int j:ql[i]) cout<<j<<" "; cout<<"\n";
//			cout<<"r: "; for(int j:qr[i]) cout<<j<<" "; cout<<"\n";
		}
		int lpos,rpos,p,lmn,rmx;
//		vector<int> totans;
//		totans.clear();
		while(m--){
			cin>>b>>y>>r;
//			cout<<b<<" "<<y<<" "<<r<<"\n";
			p=(int)(upper_bound(x+1,x+n+1,y)-x-1);//p:左边一个点 
//			cout<<"???\n";
//			cout<<y<<"\n";
			lmn=p+1; rmx=p; //已击败部分为[lmn,rmx] 
			lpos=ql[p].size()-1; rpos=0;
			bool flag1=false,flag2=false;
			int flagcnt=0;
			while(r>=0){
				if(p==n) break;
				flag1=false,flag2=false;
				int circnt=0;
				while(1){
//					cout<<"now ->: power="<<b<<", pos="<<p<<", dft="<<lmn<<"~"<<rmx<<", r="<<r<<", ";
//					if(lpos!=-1) cout<<"nxtl="<<ql[p][lpos];
//					if(rpos!=qr[p+1].size()) cout<<" nxtr="<<qr[p+1][rpos]; cout<<"\n";
					if(rpos==qr[p+1].size()&&r<x[n]-y||rpos!=qr[p+1].size()&&r<x[qr[p+1][rpos]]-y){
//						cout<<"r用完\n";
						int t=upper_bound(x+1,x+n+1,y+r)-x-1;
						if(t>=rmx) b+=(suml[t]-suml[rmx]),rmx=t;
						y+=r; r=-1;
//						cout<<r<<"\n";
						break; 
					}
					else if(rpos==qr[p+1].size()){
//						cout<<"走到头\n";
						r=-1;
						b+=(suml[n]-suml[rmx]);
						rmx=n;
						break;
					}
					else{
//						cout<<"rpos="<<rpos<<"\n ,cmp="<<"\n"<<qr[p+1].size()<<"\n";
//						cout<<"新的点是"<<qr[p+1][rpos]<<"\n";
						int nw=qr[p+1][rpos]; 
						r-=(x[nw]-y);
						y=x[nw];
						if(nw-1>=rmx) b+=suml[nw-1]-suml[rmx];
						rmx=nw-1;
						if(b>=a[nw]){
							flag1=false;
							rpos++;
							circnt++;
						}
						else{
							if(!circnt) flag1=true;
							break;
						}
					}
				}
				if(r<0) break;
				circnt=0;
				while(1){
//					cout<<"now <-: power="<<b<<", pos="<<p<<", dft="<<lmn<<"~"<<rmx<<", r="<<r<<", ";
//					if(lpos!=-1) cout<<"nxtl="<<ql[p][lpos];
//					if(rpos!=qr[p+1].size()) cout<<" nxtr="<<qr[p+1][rpos]; cout<<"\n";
					if(lpos==-1&&r<y-x[1]||lpos!=-1&&r<y-x[ql[p][lpos]]){
//						cout<<"r用完\n";
						int t=lower_bound(x+1,x+n+1,y-r)-x;
						if(t<=lmn) b+=sumr[t]-sumr[lmn],lmn=t;
						y-=r; r=-1;
//						cout<<r<<"\n";
						break;
					}
					else if(lpos==-1){
//						cout<<"走到头\n";
						r=-1;
						b+=sumr[1]-sumr[lmn];
						lmn=1;
						break; 
					}
					else{
//						cout<<"新的点是"<<ql[p][lpos]<<"\n";
						int nw=ql[p][lpos];
						r-=(y-x[nw]);
						y=x[nw];
						if(nw+1<=lmn) b+=sumr[nw+1]-sumr[lmn];
						lmn=nw+1;
						if(b>=a[nw]){
							lpos--;
							flag2=false;
						}
						else{
							if(!circnt) flag2=true;
							break;
						}
					}
				}
				if(flag1&&flag2) flagcnt++;
				else flagcnt=0;
				if(flagcnt>=2) break;
			}
//			cout<<"now <-: power="<<b<<", pos="<<y<<", dft="<<lmn<<"~"<<rmx<<", r="<<r<<", ";
//			if(lpos!=-1) cout<<"nxtl="<<ql[p][lpos];
//			if(rpos!=qr[p+1].size()) cout<<" nxtr="<<qr[p+1][rpos]; cout<<"\n";
			cout<<b;
			if(m!=0) cout<<" ";
//			totans.push_back(b);
		}
//		if(totans.size()==6&&totans[5]==-6&&totans[4]==-6){
//					cout<<"input:\n";
//		cout<<n<<" "<<m<<"\n";
//		for(int i=1;i<=n;i++) cout<<a[i]<<" "; cout<<"\n";
//		for(int i=1;i<=n;i++) cout<<x[i]<<" "; cout<<"\n";
//		break;
//		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
3 6
2 30 30
999999976 999999983 999999990
21 999999991 2147483648
21 999999991 2147483649
21 999999991 1000000000000000
22 999999991 1
22 999999991 1000
22 999999991 1001
ans=820470816
1367451360 1367451360 68372567 1367451360 1367451361
*/
