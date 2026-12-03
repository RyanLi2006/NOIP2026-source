#include<bits/stdc++.h>
#define int long long
using namespace std;
bool MS;
/*
首先 nq 是好写的
*/
const int N=5e5+50,inf=1e18;
int C;
struct p{
	int a,pos;
}q[N];
int sum[N],mx[N];
void solve(){
	int n,Q;
	cin>>n>>Q;
	if(C>=15 && C<=17){
		/* 
		abs(pos[id-1]  -  pos)  <=r
		找到第一个  a+sum[id-1]  < sum[id]    
		*/
		for(int i=1;i<=n;i++) cin>>q[i].a;
		for(int i=1;i<=n;i++) cin>>q[i].pos;
		for(int i=1;i<=n;i++) sum[i]=sum[i-1]+q[i].a;
		for(int i=0;i<=n;i++) mx[i]=-inf;
		for(int i=1;i<=n;i++) mx[i]=max(mx[i-1],q[i].a-sum[i-1]);
		
		/*
		1000000000 -900000001 1
		
		*/
		for(int o=1;o<=Q;o++){
			int b,pos,r;
			cin>>b>>pos>>r;
			int ll=1,rr=n,res=0;
			
			while(ll<=rr){
				int mid=ll+rr>>1;
				if(q[mid].pos-pos <= r  && mx[mid] <= b){
					res=mid;
					ll=mid+1;
				}
				else rr=mid-1;
			}
			cout<<b+sum[res]<<" ";
		}
		
		cout<<'\n';
		return;
	}
	vector<int> vec;
	for(int i=1;i<=n;i++){
		cin>>q[i-1].a;
	}
	for(int i=1;i<=n;i++){
		cin>>q[i-1].pos;
		vec.push_back(q[i-1].pos);
	}
	for(int i=1;i<=n;i++){
		sum[i]=sum[i-1]+q[i-1].a;
	}
	
	
	if(C>=10 && C<=12){
		int R=n-1,L=0;
		for(int o=1;o<=Q;o++){
			int b,pos,r;//攻击力  坐标  时长
			cin>>b>>pos>>r;
			if(lower_bound(vec.begin(),vec.end(),pos)==vec.end()){
				cout<<b<<" ";
				continue;
			}
			int rr=lower_bound(vec.begin(),vec.end(),pos)-vec.begin();
			int ll=rr-1;
			int opt=2,len=1;//表示往右边
			while(1){
				if(opt==2 && rr==R+1) break;
				if(opt==1 && ll==L-1) break;
				if(b>=30){
					if(opt==2){
						int rrr=upper_bound(vec.begin(),vec.end(),pos+r)-vec.begin()-1;
						b+=sum[rrr+1]-sum[rr-1+1];
					}
					if(opt==1){
						int lll=lower_bound(vec.begin(),vec.end(),pos-r)-vec.begin();
						b+=sum[ll+1]-sum[lll-1+1];
					}
					break;
				}
				if(opt==2){
					if(rr==R+1){
						break;
					}
					if(b>=q[rr].a && r>=abs(pos-q[rr].pos)){
						r-=abs(pos-q[rr].pos);
						pos=q[rr].pos;
						b+=q[rr].a;
						len=1;
						rr++;
					}
					else{
						r-=abs(pos-q[rr].pos);
						pos=q[rr].pos;
						if(len==0) break;
						opt=1;
						len=0;
					}
				}
				if(opt==1){
					if(ll==L-1){
						break;
					}
					if(b>=q[ll].a && r>=abs(pos-q[ll].pos)){
						r-=abs(pos-q[ll].pos);
						pos=q[ll].pos;
						b+=q[ll].a;
						len=1;
						ll--;
					}
					else{
						r-=abs(pos-q[ll].pos);
						pos=q[ll].pos;
						if(len==0) break;
						opt=2;
						len=0;
					}
				}
			}
			
			cout<<b<<" ";
		}
		cout<<'\n';
		return;
	}
	
	
	
	int R=n-1,L=0;
	for(int o=1;o<=Q;o++){
		int b,pos,r;//攻击力  坐标  时长
		cin>>b>>pos>>r;
		if(lower_bound(vec.begin(),vec.end(),pos)==vec.end()){
			cout<<b<<" ";
			continue;
		}
		int rr=lower_bound(vec.begin(),vec.end(),pos)-vec.begin();
		int ll=rr-1;
		int opt=2,len=1;//表示往右边
		while(1){
			if(opt==2){
				if(rr==R+1){
					break;
				}
				if(b>=q[rr].a && r>=abs(pos-q[rr].pos)){
					r-=abs(pos-q[rr].pos);
					pos=q[rr].pos;
					b+=q[rr].a;
					len=1;
					rr++;
				}
				else{
					r-=abs(pos-q[rr].pos);
					pos=q[rr].pos;
					if(len==0) break;
					opt=1;
					len=0;
				}
			}
			if(opt==1){
				if(ll==L-1){
					break;
				}
				if(b>=q[ll].a && r>=abs(pos-q[ll].pos)){
					r-=abs(pos-q[ll].pos);
					pos=q[ll].pos;
					b+=q[ll].a;
					len=1;
					ll--;
				}
				else{
					r-=abs(pos-q[ll].pos);
					pos=q[ll].pos;
					if(len==0) break;
					opt=2;
					len=0;
				}
			}
		}
		
		cout<<b<<" ";
	}
	for(int i=0;i<n;i++) q[i].a=q[i].pos=0; 
	cout<<'\n';
	return;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100

0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10

17


11 8 100

12
*/
bool MT;
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int T=1;
	cin>>C>>T;
	while(T--){
		solve();
	}
//	cerr<<(&MS-&MT)/1024/1024<<'\n';
}
/*



*/