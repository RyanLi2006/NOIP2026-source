//任何一个伟大的梦想都有一个微不足道的开始
#include<bits/stdc++.h>
constexpr long long MAXN=1e18+5;
using namespace std;
unsigned long long fun(unsigned long long l,unsigned long long r,unsigned long long a,unsigned long long b){	
	if(l==r){
		if((l*a)%b==0) return l;
	}
	unsigned long long mid,res;
	while(l<r){
		mid=l+(r-l)/2; //新修改
		if((mid*a)%b==0){
			res=mid;
			unsigned long long ll=fun(l,mid-1,a,b);
			if(ll!=-1) return ll;
			else return res;
		}
		else{
			unsigned long long ll=fun(l,mid-1,a,b);
			unsigned long long rr=fun(mid+1,r,a,b);
			if(ll!=-1) return ll;
			else if(rr!=-1) return rr;
			else return -1;
		}
	}
	return -1;
}

unsigned long long gbs(unsigned long long a,unsigned long long b){ //a>=b
	//上限就是a*b
	unsigned long long l=1,r=sqrt(__gcd(a,b)),ans=b; //新修改
	unsigned long long ret=fun(l,r,a,b);
	if(ret!=-1)
		return ret*a;
	else return a*b;
}
//vector<vector<int>> yinshu(MAXN);
//bool youyinshu[MAXN];
//vector<int> getyinshu(int n){
//	
//}
//vector<int> aishi(int n){ //返回一个因数
//	vector<int> res;
//	res.push_back(1);
//	for(int i=2;i<=n/2;i++){
//		if(n%i==0) //是因数
//			res.push_back(i);
//	}
//	res.push_back(n);
//} //稍后再做优化，分解查询
//
//void sol(){
//	int a,b;
//	scanf("%d%d",&a,&b);
//	if(a==b){
//		printf("%d\n",a);
//		return;
//	}
//	int maxx=max(a,b),minn=min(a,b);
//	for(int i=maxx;;i++){
//		vector<int> yinshu=aishi(i);
//		vector<int> q;
//		for(int j=yinshu.size()-1;yinshu[i]<minn;i--){
//			int chaa=yinshu[j]-maxx;
//			int chab=yinshu[j]-minn;
//			if(chaa>=0){ //=是什么情况
//				q.push_back(chaa);
//			}
//			q.push_back(chab);
//		}
//		sort(q.begin(),q.end());
//		for(int j=0;j<q.size()-1;j++){
//			if(q[j]==q[j+1]){
//				//找到了
//				printf("%d\n",i);
//				return;
//			}
//		}
//	}
//}

void A(){
	int a,b;
	scanf("%d%d",&a,&b);
	printf("%lld\n",1ll*a*b);
	return ;
}


void B(){ //暴力，一个一个找
	unsigned long long a,b;
	scanf("%lld%lld",&a,&b);
	unsigned long long maxx=max(a,b);
	unsigned long long minn=min(a,b);
	vector<unsigned long long>q;
	for(int i=0;i<=MAXN;i++){
		unsigned long long x=(maxx+i),y=(minn+i);
		unsigned long long t=gbs(x,y);
		if(y>maxx) break;
		q.push_back(t); //求最小公倍数
		if(i%5000==0){
			sort(q.begin(),q.end());
			unsigned long long tmp=q[0];
			q.clear();
			q.push_back(tmp);
		}
	}
	sort(q.begin(),q.end());
	printf("%lld\n",q[0]);
	return;
}

void C(){
	unsigned long long a,b;
	scanf("%lld%lld",&a,&b);
	unsigned long long maxx=max(a,b);
	unsigned long long minn=min(a,b);
	unsigned long long cha=llabs(a-b);
	vector<unsigned long long>q;
	unsigned long long ab,ac;
	if(maxx%cha==0) ab=((maxx/cha))*cha;
	else ab=((maxx/cha)+1)*cha;
	if(minn%cha==0) ac=((minn/cha))*cha;
	else ac=((minn/cha)+1)*cha;
	for(unsigned long long i=ac;i<MAXN;i+=cha){
		if(i%ab==0&&i%ac==0){
			printf("%lld\n",i);
			return;
		}
		
	}
	return;
}

void BB(){
	unsigned long long a,b;
	scanf("%lld%lld",&a,&b);
	unsigned long long maxx=max(a,b);
	unsigned long long minn=min(a,b);
	vector<unsigned long long>q;
	for(unsigned long long i=0;i<=1e9+5;i++){
		unsigned long long x=(maxx+i),y=(minn+i);
		unsigned long long t=gbs(x,y);
		if(y>maxx){
//			printf("break,i:%lld\n",i);
			break;
		} //break;
		q.push_back(t); //求最小公倍数
		if(i%20000==0){
			sort(q.begin(),q.end());
			unsigned long long tmp=q[0];
			q.clear();
			q.push_back(tmp);
		}
	}
	sort(q.begin(),q.end());
	printf("%lld\n",q[0]);
	return;
}

int main(){
	freopen("chord.in","r",stdin);
	freopen("chord.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0),cout.tie(0);
	int c,t;
	scanf("%d%d",&c,&t);
	if(c>=10&&c<=12){ //性质A
		while(t--){
			A();
		}
		//性质A已过测试
	}
	else if(c>=13&&c<=15){ //性质B，不过
		while(t--){
			BB();
		}
	}
//	else if(c<=9||(c>=13&&c<=15)){ //性质B或小于10^4
	else if(c>=16&&c<=18){ //性质C
		while(t--){
			C();
		}
		//性质C已过测试
	}
	else{ //小数已过，大数不过
		while(t--){
			B();
		}
	}
//	else if(c>=16&&c<=18){
//		while(t--){
//			
//		}
//	}
//	else{
//		while(t--){
//			sol();
//		}
//	}
	return 0;
} 

//结语：这是最后一次参与正式C++比赛，兴许
//是我最好的一次，也有可能是最坏的一次。不
//管结果如何，我都不是很在意了。回想起这么
//多年的OI生涯，有很多老师同学，甚至是不那
//么懂计算机的老师和同学都对我起到过很大的
//帮助。甚至这些帮助并没有那么伟大，只是一
//次笑容，一句鼓励。但点点滴滴汇聚成川，成
//为我OI前进路上的动力，在此一并表示感谢！
//
//在这所学校，我遇到了我真心喜欢的人，如果
//有人能看到这，估计也知道是谁，或许，我能
//搞一个奖，来增加一个能追她的理由吧！
//
//对我而言，我只想拿一个省三离开，但这100分
//怎么就这么难呢，大数样例并没觉得多大，但
//就是好难想优化哦，能搞的优化都搞了，剩下
//的真的想不出来了。Wish AC!OI就此绝笔。