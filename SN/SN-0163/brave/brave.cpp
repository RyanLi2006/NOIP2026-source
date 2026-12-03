#include<bits/stdc++.h>
using namespace std;
const int MAXN = 6e5+10;
//struct Node{
//	int a;//att
//	int x;//pos
//}mon[MAXN];
//void rese(int lene){
//	for(int i=1;i<=lene;i++){
//		mon[i].a=0;
//		mon[o].x=0;
//	}
//	return;
//}
int monx[MAXN];
int mona[MAXN];
void solve(int n,int att,int pos,int t,int dic){//1 right -1 left
	int l=1,r=n;	
	int mid;
	while(l<r){
//		cout<<l<<' '<<mid<<' '<<r<<endl;
		mid = (l+r+1)/2;
		if(monx[mid] > pos){
			r = mid-1;
		}
		else if(monx[mid] == pos && monx[mid+1] > pos)break;
		else l = mid;
	}
	int flag = 0;
	while(t>=0){
		if(flag == n)break;
		pos+=dic;
		t--;
		if(monx[mid] == pos && mona[mid] == 0){
			mid+=dic;
			continue;
		}
		else if(monx[mid] == pos && att >= mona[mid]){
			att+=mona[mid];
			mona[mid]=0;
			flag++;
			mid+=dic;
		}
		else if(monx[mid] == pos && att < mona[mid]){
			dic = -dic;
			mid+=dic;
		}
	}
	cout<<att<<' ';
	return;
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		int n,q;
		cin>>n>>q;
////		rese(n);
//		memset(mon,0,sizeof(mon));
//		memset(mona,0,sizeof(mona));
		for(int i=1;i<=n;i++){mona[i]=0;cin>>mona[i];}//att
		for(int i=1;i<=n;i++){
			monx[i]=0;
			cin>>monx[i];
		}//pos=x has a monster whose attack is a;
		while(q--){
			int b,y,r;
			cin>>b>>y>>r;
			solve(n,b,y,r,1);
		}
		cout<<endl;
	}
	return 0;
}
/*
0 2
5 2
1 1 1 1 1
1 2 3 4 5
30 0 2
1 6 100
6 4
5 6 8 5 7 1
-5 -2 1 4 7 9
6 0 10
11 8 100
100 2 1
4 5 1000000000000000
*/
