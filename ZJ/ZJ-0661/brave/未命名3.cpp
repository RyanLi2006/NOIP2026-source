#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN = 1000005;
int n,q;
stack<int> s;
int a[MAXN];
struct node{
	int a,x;
}num[MAXN],newnum[MAXN];
//namespace subc{
//	void work(){
//		int n,q;
//		cin>>n>>q;
//		for(int i = 1;i <= n;i++) cin>>num[i].a;
//		for(int i = 1;i <= n;i++) cin>>num[i].x;
//		for(int i = 1;i <= q;i++){
//			int b,y,r;
//			cin>>b>>y>>r;
//			sort(num+1,num+n+1);
//			int ans=b;
//			int l = 1,r = n;
//			while(l<=r){
//				
//			}
//			for(int r = 1;r <= n;r++){
//				if(ans+num[r].a<num[r+1].a){
//					cout<<ans+num[r].a;
//				}
//				ans+=num[r].a;
//			}
//			cout<<ans<<endl;
//		}
//	}
//}
int search(int mid,node num[]){
	bool flag = false;
	for(int i = 1;i <= n;i++){
    	flag = false;
		while(!s.empty()&&num[s.top()].a<mid){
			flag = true;
			s.pop();
		}
		s.push(i);
		if(!flag&&i!=1){
			return i-1;
		}
	}
	return 0;
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0)->ios::sync_with_stdio(false);
	cout.tie(0);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
		for(int i = 1;i <= n;i++) cin>>num[i].a;
		for(int i = 1;i <= n;i++) cin>>num[i].x;
		for(int i = 1;i <= q;i++){
			int b,y,r;
			cin>>b>>y>>r;
			for(int i = 1;i <= n;i++){
				a[num[i].x] = num[i].a;
			}
			//left 
//-------------------------------------------------------------------------------
			int ans = b,cnt = 0;
			bool flag = false;
			for(int i = y;i <= num[n].x&&cnt<r;i++){
				if(a[i]==0){
					if(i==y) continue;
					cnt++;
					//cout<<i<<" "<<cnt<<endl;
				}
				else{
					if(ans<a[i]){
						cnt++;
						flag = true;
						break;
					}
					else{
						ans+=a[i];
						cnt++;
						
					}
				}
			}
			for(int i = y;i >= num[1].x&&cnt<r&&flag==true;i--){
				if(a[i]==0){
					if(i==y) continue;
					cnt++;
					//cout<<i<<" "<<cnt<<endl;
				}
				else{
					if(ans<a[i]){
						cnt++;
						flag = true;
						break;
					}
					else{
						ans+=a[i];
						cnt++;
					}
				}
			}
		    cout<<ans<<" ";
//				for(int i = locate-1;i >= 1&&cnt<r&&flag==true;i--){
//					if(i==locate&&ans<num[i].a){
//						flag = true;
//						break;
//					}
//					if(ans+num[i].a<num[i-1].a){
//						cout<<ans+num[i].a<<"\n";
//						cnt++;
//						break;
//					}
//					else ans+=num[i].a,cnt++;
//				}
//				cout<<ans<<"\n";
//			}
		}
		cout<<"\n";
	}
	return 0;
}
/*
0 1
6 1
5 6 8 5 7 1
-5 -2 1 4 7 9
100 2 1
4 5 1000000000000000


0 1
5 2
1 1 1 1 1
1 2 3 4 5
1 0 2
1 6 100
*/