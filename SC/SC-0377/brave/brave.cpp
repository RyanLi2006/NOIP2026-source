#include<bits/stdc++.h>
using namespace std;
#define ULL unsigned long long
#define LL long long
int a[500001],x[500001],num[500001];
int main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(false),cin.tie(0),cout.tie(0);
	int c,t,n,q;ULL b,r;LL y;cin>>c>>t;
	while(t--&&cin>>n>>q){
		map<LL,int>str,whose;//存储魔兽的情况
		for(int i=0;i<n;i++)cin>>a[i];
		for(int i=0;i<n;i++)cin>>x[i];
		while(q--&&cin>>b>>y>>r){//勇者的攻击力，坐标，挑战次数 
			int fw=1;
			for(int i=0;i<n;i++)whose[x[i]]=i,str[x[i]]=a[i],num[i]=0;
			while(r--){
				y+=fw;
				if((y>x[n-1]&&fw==1)||(y<x[0]&&fw==-1))break;
				//cout<<x[0]<<"\n";
				if(str[y]){//魔兽活着 
					if(b>=str[y])b+=str[y],str[y]=0;
					else fw=-fw,num[whose[y]]++;
					if(num[whose[y]]>1)break;
				}
				//cout<<"此时在坐标:"<<y<<",攻击力:"<<b<<"\n";
			}
			cout<<b<<" ";
		}
		cout<<"\n";
	}
	return 0;
}