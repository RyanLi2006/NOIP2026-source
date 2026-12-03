#include<bits/stdc++.h>
using namespace std;
#define int long long
const int MAXN=7e4+10;
int c,t,a,b,scnt;
int p[MAXN];
signed main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	cin>>c>>t;
	while(t--){
		scnt=0;
		cin>>a>>b;
		if(a==b){
			cout<<a<<'\n';
			continue; 
		}
		if(a>b)swap(a,b);
		int s=b-a;
		for(int i=1;i*i<=s;i++){
			if(s%i==0){
				p[++scnt]=i;
				if(i*i!=s)p[++scnt]=s/i;
			}
		}
		long long ans=1ll*a*b;
		for(int i=1;i<=scnt;i++){
			long long nx=ceil(a*1.0/p[i])*p[i];
			ans=min(ans,1ll*nx*(nx+s)/p[i]);
		}
		cout<<ans<<'\n';
	}
	
}
/*
D:\work\down\chord>fc D:\work\down\chord\chord.out D:\work\down\chord\chord1.ans
正在比较文件 D:\WORK\DOWN\CHORD\chord.out 和 D:\WORK\DOWN\CHORD\CHORD1.ANS
FC: 找不到差异


D:\work\down\chord>fc D:\work\down\chord\chord.out D:\work\down\chord\chord2.ans
正在比较文件 D:\WORK\DOWN\CHORD\chord.out 和 D:\WORK\DOWN\CHORD\CHORD2.ANS
FC: 找不到差异


D:\work\down\chord>fc D:\work\down\chord\chord.out D:\work\down\chord\chord3.ans
正在比较文件 D:\WORK\DOWN\CHORD\chord.out 和 D:\WORK\DOWN\CHORD\CHORD3.ANS
FC: 找不到差异


D:\work\down\chord>fc D:\work\down\chord\chord.out D:\work\down\chord\chord4.ans
正在比较文件 D:\WORK\DOWN\CHORD\chord.out 和 D:\WORK\DOWN\CHORD\CHORD4.ANS
FC: 找不到差异


D:\work\down\chord>fc D:\work\down\chord\chord.out D:\work\down\chord\chord5.ans
正在比较文件 D:\WORK\DOWN\CHORD\chord.out 和 D:\WORK\DOWN\CHORD\CHORD5.ANS
FC: 找不到差异


D:\work\down\chord>fc D:\work\down\chord\chord.out D:\work\down\chord\chord6.ans
正在比较文件 D:\WORK\DOWN\CHORD\chord.out 和 D:\WORK\DOWN\CHORD\CHORD6.ANS
FC: 找不到差异

CCF别卡我 大数据怎么这么水 
*/