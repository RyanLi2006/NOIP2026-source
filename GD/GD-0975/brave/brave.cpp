#include<bits/stdc++.h>
using namespace std;
const int N=6e5+10;
int n,q;
bool vis=true;
struct clase{
	int a,x;
}mo[N];

struct node{
	int b,y;
	long long r;
}nun[N];

bool cmp(clase cmp1,clase cmp2){
	return cmp1.x<cmp2.x;
}

int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	int c,t;
	cin>>c>>t;
	while(t--){
		memset(mo,0,sizeof(mo));
		memset(nun,0,sizeof(nun));
		cin>>n>>q;
		for(int i=0;i<n;i++){
			cin>>mo[i].a;
		}
		for(int i=0;i<n;i++){
			cin>>mo[i].x;
		}
		sort(mo,mo+n,cmp);
		for(int i=0;i<q;i++){
			cin>>nun[i].b>>nun[i].y>>nun[i].r;
			int turn=1,sta=0;
			if(nun[i].y<mo[0].x) sta=0,nun[i].r-=(mo[0].x-nun[i].y);
			else if(nun[i].y>mo[n-1].x) vis=false;
			else{
				for(int j=0;j<n;j++){
					if(mo[j].x<nun[i].y&&mo[j+1].x>nun[i].y){
						sta=j+1;
						nun[i].r-=(mo[j+1].x-nun[j].y);
						break;
					}
				}
			}
			while(nun[i].r>=0&&vis){
				if(nun[i].b<mo[sta].a&&nun[i].b<mo[sta-1].a) break;
				else if(sta+1==n&&mo[sta].a>nun[i].b) break;
				else if(sta==0&&mo[sta].a>nun[i].b) break;
				if(nun[i].b>=mo[sta].a) nun[i].b+=mo[sta].a;
				else turn^=1;
				if(turn==1&&sta<n) sta++,nun[i].r-=(mo[sta].x-mo[sta-1].x); //turn:方向 
				else if(sta>0) sta--,nun[i].r-=(mo[sta+1].x-mo[sta].x); //sta:当前所在魔兽编号 
				else break;
			}
			cout<<nun[i].b<<" ";
		}
		cout<<endl;
	}
	
	return 0;
}
