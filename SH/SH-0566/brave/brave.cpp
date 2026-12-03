#include <bits/stdc++.h>
#define int long long
#include <vector>
using namespace std;
const int MaxN = 5e5+1000;
const int INF = 1e18+7;
int TESTID,n,q;
int a[MaxN],pos[MaxN];
bool died[MaxN];//第i个魔物是否死了 

//攻击伤害，位置，持续时间 
int atkdmg, posid, timeleft;
bool facing;//false是向后，true向前 
int getidx(int x){return lower_bound(pos+1,pos+n+1,x)-pos-1;}

void fight(){
//	printf("atk=%d,fight at pos=%d\n",atkdmg,posid);
	if(died[posid])return;
	if(atkdmg<a[posid]){//勇者失败 
		facing = !facing;
//		printf("fight fail\n");
	}else{
		atkdmg += a[posid];
//		printf("add %d",a[posid]);
		died[posid] = true;
	}
}

void move(){
//	printf("cur pos=%d\n",posid);
	if(facing){
		posid++;
//		printf("dist1=%d",pos[posid] - pos[posid-1]);
		timeleft-=pos[posid] - pos[posid-1];
	}else{
		posid--;
//		printf("dist2=%d",pos[posid+1] - pos[posid]);
		timeleft-=pos[posid+1] - pos[posid];
//		printf("timeleft=%d\n",timeleft); 
	}
}

signed main(){
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin.tie(0);
	cout.tie(0);
	ios::sync_with_stdio(false);
	int T;
	cin>>TESTID>>T;
//	cerr << T << '\n';
	while(T--){
//		cerr<<T<<'\n';
		cin>>n>>q;
		for(int i = 1; i <= n; i++)cin>>a[i];
		for(int i = 1; i <= n; i++){
			cin>>pos[i];
		}//题目保证了pos有序 
		pos[n+1] = INF;
		pos[0] = -INF;
		while(q--){
			for(int i = 1; i <= n; i++)died[i]=false;
			int yp;
			facing = true; 
			cin>>atkdmg>>yp>>timeleft;
			posid = getidx(yp)+1;
//			printf("first posid=%d\n",posid);
			//尝试将yp移动到第一个怪兽的位置
			int diff = pos[posid] - yp;
			timeleft-=diff;
			if(timeleft<0){
				cout<<atkdmg;
				if(q!=0)cout<<' ';
				continue;
			}
//			printf("timeleft=%d\n",timeleft);
			fight();
			while(timeleft>0){
				move();//移动 
				if(timeleft<0)break;//压根移动不到魔物的位置
				if(posid>n)break;//走到地图外面了 
				if(posid<0)break;//走到地图外面了 
				fight(); 
			}
//			printf("\n\n\n\n\n");
			cout << atkdmg;
			if(q!=0)cout<<' ';
		}
		cout<<'\n'; 
	}
	fclose(stdin);
	fclose(stdout);
	return 0;
}

/*
发现问题：
0 1
6 6
8 8 30 2 1 1
-6 -4 -2 0 2 4
21 -5 1
21 -5 1
21 -5 2
20 -5 1000
21 -5 1000
22 -5 1000
ANS:29 29 29 36 37 64 


0 1
6 6
1 2 1 1 1 1
-6 -4 -2 0 2 4
1000000000 -5 1
1000000000 -5 1
1000000000 -5 2
999999999 -5 1000
1000000000 -5 1000
1000000000 -5 1000
ANS：1000000002 1000000002 1000000002 1000000005 1000000006 1000000006

*/
