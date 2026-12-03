#include<bits/stdc++.h>
using namespace std;
long long c,t,n,q,b,y,r,shengyu,ll,rr;
struct node{
	long long g,l;//g=gongji,l=zuobiao
}s[500055];
long long find(bool fang,long long locate){
	int l=1,r=n;
	while(l<r){
		int mid=(l+r)/2;
		if(s[mid].l<locate)l=mid+1;
		else{
			r=mid;
		}
	}
	//cout<<l<<r<<endl;
	return r;
}
int main(){// 
	freopen("brave.in","r",stdin);
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0),cin.tie(0),cout.tie(0);
	cin>>c>>t;
	while(t--){
		cin>>n>>q;
		long long minl=LLONG_MAX,maxl=LLONG_MIN,ming=LLONG_MAX;
		for(int i=1;i<=n;i++){
			cin>>s[i].g;
			ming=min(s[i].g,ming);
		}
		for(int i=1;i<=n;i++){
			cin>>s[i].l;
			minl=min(s[i].l,minl);
			maxl=max(s[i].l,maxl);
		}
		shengyu=n;
		s[n+1].l=LLONG_MAX;
	//	long long kill=0;
		for(int i=1;i<=q;i++){
			
			bool fang=1;//0=fan,1=zheng
			cin>>b>>y>>r;//b=¹¥»÷Á¦,y=×ø±ê,r=time
//			while(s[kill+1].g<=b&&r>=s[kill+1].l-y){
//				kill++;
//				r-=(s[kill].l-y);
//				y=s[kill].l;
//				b+=s[kill].g;
//			}
//			cout<<b<<' ';
			if(b<ming){
				cout<<b<<' ';
				continue;
			}
			long long id,oo=0;
			ll=find(fang,y)-1,rr=ll+1;id=rr;
			while(r>0&&shengyu>0){
				if(b<s[ll].g&&b<s[rr].g){
					r=-1;
				}
				r-=abs(s[id].l-y);
				if(r<0)break;
				//cout<<b<<' '<<y<<' '<<r<<endl;
				if(1){
					if((fang==0&&y<minl)||(fang==1&&y>maxl)){
						cout<<b<<" ";r=0;oo=1;
					}
					y=s[id].l;
					if(b<s[id].g){
						fang=(fang^1);
						if(fang==0)id=ll;
						else id=rr;
					}else{
						b+=s[id].g;
						shengyu--;
						if(fang==0){
							ll--;id=ll;
						}
						else {rr++;id=rr;}
					}
				} 
			}
			if(oo==0)cout<<b<<' ';
		}
		cout<<'\n'; 
	}//1 4 7 9 10
} 
/* //freopen rp++ ++rp luogu uid 750120
8:35-9:15 T1(jia zuofa!)
	[9:15-9:35] found mistake,test big_yangli
9:40-10:58 T2 
	[9:43]First see, lisanhua?
	[10:11]meixiewan,zhe bu shi weixin_xiaochengxv_small_game
	[10:12]why all of duoce??
	[10:15] NOIP(lus)2025>NOI2025>NOIP(upil)2026>CSP-S2026
	[10:17]T2 how to AC??? need n log n, maybe.
	[10:18] NOIP2026T2>CSPS2026T2(floyd-blue,but i think it's green)
	[10:56] 2fen bufen gaode tailuanle,eeeeeeee
	[10:57] i try to Axingzhi=[12,16]pts;C xingzhi=12 is easy;
	[10:58] buxiele...
10:59-11:34 T3
	[11:03] T3 is Fast_pow and dp?Axingzhi is get_pts_less...
	[11:04] Bxingzhi is easy?C xingzhi is cuopai?
	[11:05] Dxingzhi cout<<sum(0 or 1); Can pianfen!!!!!!!!
	[11:06] B=28pts,C+D=24pts,52pts!  Let me think 
	[11:09] maybe NOIP2026: T1<T3=T2<T4,maybe 1= pts_LINE>280+
	[11:11] nonono Dxingzhi can't be shixian 555555
	[11:14] D can pian a little pts; I'm tang_ren,D can be shixian!
	[11:20] T3 understand le ,zuo bu le. pianfen=0pts;
	[11:34]buzuole
11:35-12:46 T2
	[11:35]nei ge erfen qiu zuijinde dayu_nideshu de hanshu jiaoshaaaa
			xxx_xxxxxx(a+1,a+n+1,6) next? 
	[11:53]  po fang le, zhe hai xie sha ya????????????
			da3 yi4 da3 T2C jiu4 de2 le4
	[12:02] meikandao "xianghu_duli" ai	,langfei wo 10min
	[12:24-12:28] why line 58 if(1)ok,but if(r>=0)kasi;		
					4 5 1e15 zhe ge jiu kasi
	[12:40] yuanlaishi 5 <--x-- 4(b) --x--> 7 fanfuhengtiao
	[12:42] brave2,7 dou guobuqv ,ai
			ying gai qv da C xingzhide
	 [12:46]yao jie shu le,wo za zhe_me cai @_@ 
	 
	expect pts:[0,100]+[0,12]+[0,3]+gun_mu = [0,115]
	zui_you_ke_neng 60~105 plz 2= plzplzplzplzplzplzplzplz
12:47-13:00 End
	[12:50]..... 1000 zijie+3xxxzijie+3xxzijie;
	[12:51] noip kaozale555555555555555555555555555
			but keneng fenshu yao >csps 
	[12:52] daihui jiubuxiele,yaobu zhege T2de zijie youyaobianle
	[12:53]women 3weeks+ bufangjia shayisi aaaaaa
			leisiwomen,zhe 2nan yeshishenle,wodejiaqi 
	[12:55] noooooooooooooooooooooooooooooooooooooooooooo
			jiu zhe yang zhuiji le,wo zhende fule
			wo buxiang shangxue 
			yao fenbanle,wo ganjue zhiyao meiren laowo
			wo jiu dengzhe qv putongbanle
			wen hua ke tai di le
			nooooooooooooo!
	[12:56] zou le 
*/

 
