/*
 * BRAVE.CPP
 * START AT (+2) 28
 * IF:
 * %=cd %=td
 * %Rt
 * %=nd %=qd
 * %Rn %=ad %%
 * %Rn %=xd %%
 * %Rq
 * %=bd %=yd %=rLLd
 * %%
 * %%
 * OF:
 * %Rt
 * %Rq %=fLLd %%
 * %%
 * METHOD:
 * ST. table
 * bin. search how far can it go
 * then add sum/ turn back
 * may loop between two things
 * may go inf. way
 * DR:
 * n,q<=5e5 SUMn,SUMq<=6e5
 * 1<=ai<=1e9
 * 1<=t<=1e5
 * |x|<=1e9
 * x ORDERED
 * 1<=b<=1e9
 * |y|<=1e9
 * 1<=r<=1e15
 * END AT (+2) 35
 * START AT :(+2) 36
 * END AT   :
 * EXP. TIME:90 min
 * ACC. TIME:
 * EXP. PTS :100 pts
 */
#include<bits/stdc++.h>
#define int long long
using namespace std;
const int N=5e5+9,LGN=20;
int suma[N],st[N][LGN],lg2[N],f[N],atl,atr,n,q,a[N],x[N];
int prevmonster(int v){
#ifdef DEBUG
	cout<<"<PREV "<<v<<" "<<(upper_bound(x+1,x+1+n,v)-x-1)<<">";
#endif
	return upper_bound(x+1,x+1+n,v)-x-1;
}
int nextmonster(int v){
	return lower_bound(x+1,x+1+n,v)-x;
}
void breakint(int l,int r,int& a1,int& b1,int& a2,int& b2){
	a1=nextmonster(l+1);
	b2=prevmonster(r-1);
	b1=min(b2,max(a1,atl)-1);
	a2=max(a1,min(b2,atr)+1);
	/*
	 * atl=n+1
	 * atr=0
	 * b1=b2
	 * a2=a1
	 */
	if(!atr){
		b1=b2;
		a2=b2+1;
	}
}
int stmax(int l,int r){
	if(r<l)return -1e10;
	int len=lg2[r-l+1];
#ifdef DEBUG
	cout<<"<STMAX "<<l<<" "<<r<<"="<<max(st[l][len],st[r-(1<<len)+1][len])<<">";
#endif
	return max(st[l][len],st[r-(1<<len)+1][len]);
}
int sumf(int l,int r){
#ifdef DEBUG
	cout<<"[#SUMF:"<<l<<" "<<r<<" "<<f[r]-f[l-1]<<"]";
#endif
	return f[r]-f[l-1];
}
int mxattack(int x,int y){
	if(x>y)swap(x,y);
	int p,q,r,s;
	breakint(x,y,p,q,r,s);
	return max(stmax(p,q),stmax(r,s));
}
int sumattack(int x,int y){
	if(x>y)swap(x,y);
	int p,q,r,s;
	breakint(x,y,p,q,r,s);
	return sumf(p,q)+sumf(r,s);
}
int ismonster(int X){
	return x[prevmonster(X)]==X;
}
void setattacked(int x,int y){
	if(x>y)swap(x,y);
#ifdef DEBUG
	cout<<"[#STATT:"<<x<<","<<y<<","<<nextmonster(x+1)<<","<<prevmonster(y-1)<<"]";
#endif
	if(nextmonster(x+1)>prevmonster(y-1)){
		return;
	}
	atl=min(atl,nextmonster(x+1));
	atr=max(atr,prevmonster(y-1));
}
void unsetattacked(){
	atl=n+1;
	atr=0;
}
int idmonster(int x){
	return prevmonster(x);
}
signed main(){
	freopen("brave.in","r",stdin);
#ifndef DEBUG
	freopen("brave.out","w",stdout);
	ios::sync_with_stdio(0);
	cin.tie(0);
	cout.tie(0);
#endif
	int c,t;
	cin>>c>>t;
	while(t--){
#ifdef DEBUG
		if(t%100==0){
		clog<<"solve "<<t<<" \r";
		fflush(stderr);}
#endif
		cin>>n>>q;
		for(int i=1;i<=n;i++){
			cin>>a[i];
			st[i][0]=a[i];
			lg2[i]=__lg(i);
			f[i]=f[i-1]+a[i];
		}
		for(int i=1;i<=n;i++){
			cin>>x[i];
		}
		for(int i=1;i<=lg2[n]+1;i++){
			for(int j=1;j<=n-(1<<i)+1;j++){
				st[j][i]=max(st[j][i-1],st[j+(1<<i-1)][i-1]);
			}
		}
		for(int i=1;i<=q;i++){
			int b,y;
			long long r;
			int z=1;
			cin>>b>>y>>r;
			long long ans=b;
			long long pp=-1e10,p=-1e10;
			unsetattacked();
			while(r){
#ifdef DEBUG
				cout<<"!!"<<y<<" "<<ans<<" "<<r<<" "<<z<<endl;
#endif
				if(y>=x[n]&&z==1||y<=x[1]&&z==-1){
					break;
				}
				long long mn=y+z,mx=y+r*z;
				long long bsch;
				while(mn<=mx&&z==1||mn>=mx&&z==-1){
					long long mid=(mn+mx)>>1;
#ifdef DEBUG
					cout<<"MXATTACK "<<y<<" "<<mid<<"="<<mxattack(y,mid)<<endl;
#endif
					if(mxattack(y,mid)<=ans){
						bsch=mid;
						if(z==1)mn=mid+1;
						else mn=mid-1;
					}
					else{
						if(z==1)mx=mid-1;
						else mx=mid+1;
					}
				}
#ifdef DEBUG
			cout<<"[NOTE "<<y<<":"<<atl<<","<<atr<<","<<sumattack(y,bsch)<<"]";
#endif
				ans+=sumattack(y,bsch);
				r-=(bsch-y)*z;
				//y=bsch;
				setattacked(y,bsch);
				y=bsch;
#ifdef DEBUG
				cout<<"BSCH="<<bsch<<endl;
#endif
				if(ismonster(bsch)){
#ifdef DEBUG
					cout<<"FLAG A";
#endif
					if(ans>=a[idmonster(bsch)]){
						ans+=a[idmonster(bsch)];
						int v=idmonster(bsch);
						setattacked(x[v]-1,x[v]+1);
					}
					else{
						if(bsch==pp){
							break;
						}
						pp=p;
						p=bsch;
						z*=-1;
					}
				}
				else{
					break;
				}
			}
#ifdef DEBUG
			cout<<"[#OUT]";
#endif
			cout<<ans<<" ";
		}
		cout<<endl;
	}
	return 0;
}
/*
[1795854535,4176]:hi
[1795854536,4441]:test
[1795854537,4694]:ok?
[1795854547,4125]:ok, i reopen it
[1795854552,4394]:test append
[1795854563,4386]:password:
[1795854568,4625]:big#Surprise@26
[1795854773,4315]:pri. think T1
[1795854780,4583]:can do 60pts
[1795854939,4862]:pri. think T2
[1795854950,5137]:can do 36pts
[1795855061,5344]:+12pts
[1795855434,5597]:T3 is hard
[1795855437,5843]:think in future
[1795855449,6113]:T4: think in future
[1795855463,6387]:think T1 for 20 min
[1795855523,6662]:lcm(a+x,b+x)
[1795855530,6935]:=(a+x)(b+x)/gcd(a+x,b+x)
[1795855542,7163]:=(a+x)(b+x)/gcd(a+x,a-b)
[1795855550,7430]:for B, ok
[1795855569,7708]:for C
[1795855576,7987]:gcd(a+x,a-b)=1 or a-b
[1795855577,8251]:ok
[1795855592,8522]:so enum. factor
[1795855624,8806]:at most 8e4 factors
[1795855629,9091]:ok
[1795855643,9359]:end at 47
[1795855652,9626]:exp. write time
[1795855662,9897]:10 min
[1795855664,10161]:15min
[1795855668,10428]:30 min
[1795855670,10691]:(15 min)
[1795855674,10875]:write later
[1795855699,11154]:T2: read sample
[1795855875,11397]:think B
[1795855960,11650]:if get back twice
[1795855980,11930]:init with a
[1795855984,12183]:a<b
[1795855988,12439]:a+c>b
[1795855997,12710]:become a+c+b>2*a
[1795856009,12985]:so before inf. get
[1795856034,13280]:back, at most 30times
[1795856037,13558]:get back
[1795856042,13833]:(30 times)
[1795856079,14064]:furthermore.
[1795856084,14302]:lazy think:
[1795856090,14572]:attack is a
[1795856104,14820]:and if it cannot defeat
[1795856117,15096]:try to add attack
[1795856121,15378]:if can defeat
[1795856126,15653]:a<c
[1795856128,15932]:a+b>c
[1795856135,16184]:than become a+b+c>2*a
[1795856142,16444]:so this can also at
[1795856146,16713]:most 30 times
[1795856169,16990]:use ST table and bin
[1795856171,17278]:search
[1795856193,17546]:ok
[1795856196,17804]:exp. write time
[1795856210,18069]:20 min
[1795856212,18338]:30 min
[1795856222,18628]:55 min
[1795856239,18924]:write later
[1795856242,19203]:think for T3
[1795856274,19470]:think sp. A
[1795856313,19719]:at least one ai=i
[1795856511,19989]:123
[1795856532,20250]:111 113 222 223 122 133 333
[1795856720,20548]:121 221 112 233 323 322 332
[1795856782,20826]:( 233 repeat )
[1795856788,21118]:no 321 331 311
[1795856797,21397]:( have a toilet )
[1795857084,21677]:( done )
[1795857140,21966]:csd. where is 1
[1795857151,22233]:f(n) =
[1795857164,22506]:( no 1 ) (n-1)*f(n-1)
[1795857171,22762]:(+)
[1795857178,23048]:no
[1795857183,23327]:think 3 first
[1795857187,23589]:no 1:
[1795857194,23863]:3*f(2)[3]=9
[1795857197,24097]:222
[1795857198,24376]:223
[1795857199,24645]:233
[1795857200,24929]:322
[1795857201,25197]:323
[1795857204,25472]:333
[1795857208,25752]:(2*) =6
[1795857214,26030]:1xx:
[1795857216,26286]:122
[1795857217,26528]:123
[1795857218,26788]:133
[1795857219,27073]:3
[1795857245,27364]:?1x:
[1795857253,27632]:112
[1795857325,27919]:113
[1795857333,28170]:??1:
[1795857336,28458]:111
[1795857337,28729]:121
[1795857339,28986]:221
[1795857372,29259]:total: 15
[1795857389,29551]:for 4
[1795857396,29828]:xxxx: 3*f(3)
[1795857405,30102]:1xxx: f(3)
[1795857419,30390]:?1xx: f(1)=1*
[1795857430,30666]:1133
[1795857432,30955]:1134
[1795857451,31225]:1144
[1795857455,31498]:32 can replace
[1795857457,31785]:like
[1795857458,32064]:1133
[1795857460,32335]:1132
[1795857462,32621]:1123
[1795857529,32863]:1122
[1795857531,33144]:1134
[1795857532,33365]:1124
[1795857536,33639]:1144
[1795857549,33891]:??1x: f(2)=2*
[1795857555,34152]:1111112
[1795857558,34439]:1114
[1795857560,34679]:(1112)
[1795857575,34871]:(1113)
[1795857616,35128]:1133 p^8
[1795857620,35407]:1134 p^9
[1795857623,35694]:1144 p^10
[1795857627,35983]:1122 p^6
[1795857631,36268]:1123 p^7
[1795857634,36527]:1132 p^7
[1795857640,36800]:1133 p^8
[1795857645,37062]:1134 p^9
[1795857648,37320]:1124 p^8
[1795857652,37594]:1144 p^10
[1795857658,37860]:[8,9,10] ->
[1795857677,38113]:[6,7,7,8,8,9,10]
[1795857742,38305]:f(i,j) = how much on i
[1795857753,38564]:if the left most have j times
[1795857771,38832]:f(i,j)=
[1795857773,39099]:sum k
[1795857884,39375]:f(k-1,j-1) * sum l
[1795857948,39628]:f(n-k,l) * k^l
[1795857952,39988]:for general
[1795857960,40261]:f(i,j) = sum k
[1795857972,40554]:f(k-1,j-1) * p * sum l
[1795858159,40825]:f(n-k,l) * (p^<sth.>)
[1795858195,41093]:* (p + p^2 + ... + p^(l-1) )
[1795858244,41320]:pri think on T4...
[1795858594,41561]:T4 is hard
[1795858599,41661]:have lemon
[1795858705,41860]:toggle pts...
[1795858796,42110]:T1 done ...
[1795859066,42345]:T2 done ...
[1795859264,42601]:T3 done ...
[1795859271,42879]:T4 I dont want to do
[1795859289,43161]:write T1(BF)
[1795860118,43397]:CE!
[1795860126,43640]:(acc. write T1(sol))
[1795860419,43830]:x can be 0!
[1795860477,44109]:T1 done
[1795860486,44387]:write BF and generator
[1795861440,44591]:generator done
[1795861495,44657]:exp Generate Time:17 min
[1795861587,44770]:write T2
[1795863050,44877]:chololate is good
[1795863208,45014]:done!
[1795863719,45136]:Re generate
[1795865898,45296]:27m !
[1795865907,45591]:(have a toilet done)
[1795865973,45866]:T1 is ok
[1795865984,46133]:cases:
[1795865993,46390]:[  )  (  ]
[1795866009,46699]:)  [  (  ]
[1795866035,46951]:)  (  [  ]
[1795866077,47243]:[  )  ]  (
[1795866103,47566]:EXP.time 30min->90min
[1795866343,47828]:)  [  ]  (
[1795866393,48104]:[  ]  )  (
[1795870497,48409]:bye
keywords:
jwb
CCF
abc
test
#ifdef
std::
type_traits
CSP
NOIP
NOI
help
apple
banana
no way
T1 T2 T3 T4
brave
sample
0
1
2
3
4
5
6
7
8
9
*/ 
