#include<iostream>
#include<cstdio>
#include<cmath>
#include<algorithm>
#include<string>
#include<unordered_map>
#define int long long
using namespace std;
const int MAXN=5e6+10;
struct Node{
	int atk,pos;
	int newpos;
}a[MAXN];
struct node{
	int f;
	int atk;
}vis[MAXN];
int n,q;
bool cmp(Node x,Node y){
	return x.pos<y.pos;
}
int ansatk=-1e18;
int cnt[MAXN];
bool fl=0;
unordered_map<int,int>vis1,vis2;
void mn(int nowface,int nowpos,int nowtime,int nowatk){
//	cout<<nowface<<" "<<nowpos<<" "<<nowtime<<" "<<nowatk<<'\n';
	if(fl)return;
	if(nowface==1){
		int rem=nowtime;
		for(int i=nowpos;i<=nowpos+nowtime;i++){
//			cout<<"asdasd"<<i<<" ";
			if(vis1[i]){
				if(vis2[i]<=nowatk){
					vis1[i]=0;nowatk+=vis2[i];
					ansatk=max(ansatk,nowatk);
				}
				else{
					if(cnt[i]){
						fl=1;
						ansatk=max(ansatk,nowatk);
						return;
					}
					cnt[i]++;
					mn(nowface^1,i-1,rem-1,nowatk);
					return;
				}
			}
			rem--;
		}
	}
	if(nowface==0){
		int rem=nowtime,i=nowpos;
		while(rem>=0){
			if(vis1[i]){
				if(vis2[i]<=nowatk){
			//		cout<<"!!!";
					vis1[i]=0;nowatk+=vis2[i];
					ansatk=max(ansatk,nowatk);
				}
				else{
					if(cnt[i]){
						fl=1;
						ansatk=max(ansatk,nowatk);
						return;
					}
					cnt[i]++;
					mn(nowface^1,i,rem,nowatk);
					return;
				}
			}
			rem--;i--;
		}
	}
	ansatk=max(ansatk,nowatk);return;
}
int ans[MAXN],tot;
void solve0(int atk,int pos,int sec){
	int nowface=1;fl=0;for(int i=0;i<=n+1;i++)cnt[i]=0;ansatk=-1e18;
	mn(nowface,pos,sec,atk);
	ans[++tot]=ansatk;
//	cout<<ansatk<<'\n';
}
int b[MAXN];
void init(){
	tot=0;vis1.clear();vis2.clear();
	for(int i=0;i<MAXN;i++){
		a[i].pos=0;
		a[i].atk=0;
		ans[i]=0;
		cnt[i]=0;
	}
}
void solve(){
	cin>>n>>q;init();
	for(int i=1;i<=n;i++)cin>>a[i].atk;
	for(int i=1;i<=n;i++){
		cin>>a[i].pos;
//		a[i].pos+=1e3;
	}
	sort(a+1,a+n+1,cmp);
	for(int i=1;i<=n;i++){
		vis1[a[i].pos]=1;
		vis2[a[i].pos]=a[i].atk;
	}//ÓÐÄ§Îï 
	while(q--){
		int b,y,r;cin>>b>>y>>r;
//		y+=1e3;
		solve0(b,y,r);
	}
	for(int i=1;i<=tot;i++)cout<<ans[i]<<" ";
	cout<<'\n';
}
signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);cin.tie(0);cout.tie(0); 
	int _,T;cin>>_>>T;
	while(T--)solve();
	return 0;
}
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
