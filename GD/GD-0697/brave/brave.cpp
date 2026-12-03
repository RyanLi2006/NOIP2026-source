#include<bits/stdc++.h>
using namespace std;
const int maxn = 2e5+5;
int c,t,n,q,flag;
struct Master{
	long long attack;
	int position;
	int attacked;
}master[maxn];
int find(int y)
//二分寻找第一个位置 >=y 的编号 
{
	int l = 1,r = n,mid,ans = -1;
	while(l <= r){
		mid = (l+r)>>1;
		if(master[mid].position < y){
			l = mid+1;
		}else{
			ans = mid;
			r = mid-1;
		}
	}
	return ans;
}
int prefind(int y)
//二分寻找最后一个位置 <=y 的编号 
{
	int l = 1,r = n,mid,ans = -1;
	while(l <= r){
		mid = (l+r)>>1;
		if(master[mid].position <= y){
			ans = mid;
			l = mid+1;
		}else{
			r = mid-1;
		}
	}
	return ans;
}
void solve1(){
	cin>>n>>q;
	for(int i = 1;i<=n;i++)cin>>master[i].attack;
	for(int i = 1;i<=n;i++)cin>>master[i].position,master[i].attacked = 0;
	int nxtMaster,lst,now,nxt,dis,dir = 1;
	long long r;
//	cout<<n<<' '<<q<<'\n'; 
	long long b;
	for(int i = 1,y;i<=q;i++){
		++flag;
//		cout<<"askdjfhlksajdfhlkasdjfh"<<i<<'\n';
		cin>>b>>y>>r;
		dir = 1,nxtMaster = find(y);
//		cout<<"\n下一个攻击"<<nxtMaster<<'\n';
//		cout<<"现在在"<<y<<"攻击力为"<<b<<"方向是"<<dir<<"还剩"<<r<<"的时间\n"; 
//		cout<<firstMaster<<'\n';
		if(nxtMaster==-1||master[nxtMaster].position - y > r){
//			cout<<"打不到啦"<<'\n'; 
			cout<<b<<' ';
			continue;
		}
		now = y,nxt = master[nxtMaster].position;
		dis = nxt - now;
		while(r >= dis){
			r -= dis;
			lst = now;
			now = nxt;
//			if(master[nxtMaster].attacked==flag){
//				if(dir==1)nxtMaster = find(now+1);
//				if(dir==0)nxtMaster = prefind(now-1);
//			}else{
				if(b >= master[nxtMaster].attack){
					b += master[nxtMaster].attack;
					master[nxtMaster].attacked = flag;
					if(dir==1)nxtMaster++;
					if(dir==0)nxtMaster--;
//					cout<<"打过了\n"; 
				}else{
					dir^=1;
					if(dir==1)nxtMaster++;
					if(dir==0)nxtMaster--;
//					cout<<"没打过\n";
				}
//			}
//			cout<<"下一个攻击"<<nxtMaster<<'\n';
//			cout<<"现在在"<<now<<"攻击力为"<<b<<"方向是"<<dir<<"还剩"<<r<<"的时间\n"; 
			while(nxtMaster<=n && nxtMaster>=1 && master[nxtMaster].attacked==flag){
//				cout<<flag<<" "<<master[nxtMaster].attacked<<"但是这个好像攻击过了\n"; 
				nxt = master[nxtMaster].position;
				if(dir==1)nxtMaster++;
				if(dir==0)nxtMaster--;
//				cout<<"那下一个攻击"<<nxtMaster<<'\n';
			}
			if(nxtMaster>n || nxtMaster<1)break;
			nxt = master[nxtMaster].position;
			dis = abs(nxt - now);
			if(nxt==lst)break;
		}
//		cout<<"打不到啦"<<'\n'; 
		cout<<b<<' ';
	}
	cout<<'\n';
}
long long sum[maxn];
long long needattack[maxn];
long long needdis[maxn];
int attackfind(long long b){
	//最后一个 needattack 小于等于b的master的编号 
	int l = 1,r = n,ans = -1,mid;
	while(l <= r){
		mid = (l+r)>>1;
		if(needattack[mid] <= b){
			ans = mid;
			l = mid+1;
		}else{
			r = mid-1;
		}
	}
	return ans;
}
int disfind(long long t){
	//最后一个 needdis 小于等于 r 的 master的编号 
	int l = 1,r = n,ans = -1,mid;
	while(l <= r){
		mid = (l+r)>>1;
		if(needdis[mid] <= t){
			ans = mid;
			l = mid+1;
		}else{
			r = mid-1;
		}
	}
	return ans;
}
void solve2(){
	cin>>n>>q;
	for(int i = 1;i<=n;i++)cin>>master[i].attack,sum[i] = sum[i-1]+master[i].attack;
	for(int i = 1;i<=n;i++)cin>>master[i].position,master[i].attacked = 0;
	for(int i = 1;i<=n;i++){
		needattack[i] = max(needattack[i-1],master[i].attack);
		needdis[i] = master[i].position-master[1].position;
	}
//	for(int i = 1;i<=n;i++)cout<<needattack[i]<<" ";
//	cout<<'\n';
//	for(int i = 1;i<=n;i++)cout<<needdis[i]<<" ";
//	cout<<'\n';
	long long b,r,tmp;
	int nxtMastera,nxtMasterd;
	for(int i = 1,y;i<=q;i++){
		cin>>b>>y>>r;
		nxtMastera = attackfind(b);
		if(nxtMastera==-1){
			cout<<b<<' ';
			continue;
		}
		while(sum[nxtMastera]+b>=needattack[nxtMastera]){
//			cout<<nxtMastera<<" "<<sum[nxtMastera]<<" "<<needattack[nxtMastera]<<'\n';
			tmp = attackfind(b+sum[nxtMastera]);
			if(tmp!=nxtMastera)nxtMastera = tmp;
			else break;
		}
		
		r -= master[1].position-y;
		nxtMasterd = disfind(r);
		if(nxtMasterd==-1){
			cout<<b<<' ';
			continue;
		}else cout<<min(nxtMastera,nxtMasterd)<<" ";
	}
	cout<<'\n';
}
int main(){
	ios::sync_with_stdio(0);
	cin.tie(0);
	freopen("brave.in","r",stdin);
////	freopen("brave7.in","r",stdin);
	freopen("brave.out","w",stdout);
	cin>>c>>t;
	while(t--){
		if(c>=15&&c<=17)solve2();
		else solve1();
	}
} 
/*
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

0 1
3 6
30 2 30
-1000000000 0 1000000000
27 999999999 4000000000
27 999999999 4000000001
27 999999999 4000000002
27 999999999 1000000000000000
28 999999999 1
28 999999999 2

15 3
7 2
1 3 2 1 8 25 21
1 3 5 6 7 10 11
2 0 1000
3 0 1000
7 1
1 3 2 1 8 25 21
1 3 5 6 7 10 11
2 0 1000
6 1
1 3 2 1 100 8
1 3 5 6 7 10
2 0 1000
*/
