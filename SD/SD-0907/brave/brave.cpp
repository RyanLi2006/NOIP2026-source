#include<bits/stdc++.h>
using namespace std;
#define int unsigned long long
const int N=6e5+5;
int C,T,n,q;
struct node{
	int g,z;//攻击力,坐标 
}a[N];
int v[N];
bool cmp(node x,node y){
	return x.z<y.z;
}
stack<int> sl;
stack<int> sr;
signed main(){
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>C>>T;
	while(T--){
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i].g;
		}
		for(int i=1;i<=n;i++){
			cin>>a[i].z;
		}
		sort(a+1,a+1+n,cmp);
		while(q--){
			while(sl.size()) sl.pop();
			while(sr.size()) sr.pop();
			int b,y,sc;
			cin>>b>>y>>sc;
			int l=1,r=n+1;
			while(l<r){
				int mid=l+r>>1;
				if(a[mid].z>=y) r=mid;
				else l=mid+1;
			}
//			cout<<"::"<<l<<"??\n";
			for(int i=1;i<l;i++){
				sl.push(i);
//				cout<<"::"<<i<<" ";
			}
			for(int i=n;i>=l;i--){
				sr.push(i);
//				cout<<"::"<<i<<" ";
			}
			int f=1,t=0,fl=0,fr=0;//朝向,当前时间 
			while(1){
				if(f==1){
					if(sr.empty()) break;
					int to=sr.top();
					if(t+abs(a[to].z-y)>sc) break;
					else{
						t=t+abs(a[to].z-y);
						y=a[to].z;
					}
					if(b>=a[to].g){
						b+=a[to].g;
						sr.pop();
						fr=0;
					}
					else{
						f=0;
						fr=1;
					}
				}
				else{
					if(sl.empty()) break;
					int to=sl.top();
					if(t+abs(a[to].z-y)>sc){
						break;
					}
					else{
						t=t+abs(a[to].z-y);
					}
					if(b>=a[to].g){
						b+=a[to].g;
						sl.pop();
						fr=0;
					}
					else{
						f=1;
						fl=1;
					}
				}
				if(fl&&fr) break;
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 2
6 6
1 1 1 1 1 1
-6 -4 -2 0 2 4
1 16499763 1
1 16499763 1
1 16499763 2
1 16499763 1000
1 16499763 1000
2 16499763 1000
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/
