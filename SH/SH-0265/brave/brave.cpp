#include<bits/stdc++.h>
using namespace std;
long long n,q;//怪物数量、战斗次数 
vector<long long> a,x;//怪物的攻击力、位置 
long long zzz(){
	long long b,y,t;
	cin>>b>>y>>t;//攻击力、坐标、时长
	long long l,r;//左右两边第一个怪物在vector里的下标
	l=-1;r=-1;//-1表示某一边没有怪物了 
	for(int i=0;i!=x.size();i++){
		if(x[i]>y){
			l=i-1;
			r=i;
			break;
		}
	}
	if(l==-1 and r==-1)l=(x.size()-1);
	bool right=true;//是否面向右方
	long long rd=0;
	long long ld=0;
	while(true){
		if(t==0 or (rd!=0 and ld!=0))break;
		if(right){
			if(r==-1)break;
			if(abs(x[r]-y)>t)break;
			t-=abs(x[r]-y);
			y=x[r];
			if(b>=a[r]){//获胜 
				b+=a[r];
				if(ld!=0){
					ld-=a[r];
					ld=max(ld,(long long)0);
				}
				r++;
				if(r==n)break;
			}
			else{
				right=false;
				rd=abs(a[r]-b);
			}
		}
		else{
			if(l==-1)break;
			if(abs(x[l]-y)>t)break;
			t-=abs(x[l]-y);
			y=x[l];
			if(b>=a[l]){//获胜 
				b+=a[l];
				if(rd!=0){
					rd-=a[r];
					rd=max(rd,(long long)0);
				}
				l--;
				if(l==-1)break;
			}
			else{
				right=true;
				ld=abs(a[l]-b);
			}
		}
	} 
	return b;
}
void mian(){
	cin>>n>>q;
	for(long long i=0;i!=n;i++){
		long long temp;
		cin>>temp;
		a.push_back(temp);
	}
	for(long long i=0;i!=n;i++){
		long long temp;
		cin>>temp;
		x.push_back(temp);
	}
	vector<long long> ans;
	for(long long i=0;i!=q;i++){
		ans.push_back(zzz());
	}
	for(long long i:ans){
		cout<<i<<' ';
	}
	cout<<endl;
	return;
}
void mianC(){
	cin>>n>>q;
	for(long long i=0;i!=n;i++){
		long long temp;
		cin>>temp;
		a.push_back(temp);
	}
	for(long long i=0;i!=n;i++){
		long long temp;
		cin>>temp;
		x.push_back(temp);
	}
	vector<long long> ans;
	for(long long i=0;i!=q;i++){
		long long b,y,t;
		cin>>b>>y>>t;//攻击力、坐标、时长
		long long k=0;
		while(true){
			if(t==0)break;
			if(abs(x[k]-y)>t)break;
			t-=abs(x[k]-y);
			y=x[k];
			if(b>=a[k]){//获胜 
				b+=a[k];
				k++;
				if(k==n)break;
			}
			else{
				break;
			}
		} 
		ans.push_back(b);
	}
	for(long long i:ans){
		cout<<i<<' ';
	}
	cout<<endl;
	return;
}
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	long long t,c;
	cin>>c>>t;
	for(long long i=0;i!=t;i++){
		a.resize(0);
		x.resize(0);
		if(c==15 or c==16 or c==17){
			mianC();
		}
		else{
			mian();
		}
	}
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
