#include<bits/stdc++.h>
using namespace std;
long long c,t,a,b,zh,zk,zh1,p,q,r,fe[10000],jiee,zongh;
int fe1[100000];
long long pan(long long qian,long long hou){
    if(hou==0)return qian;
    else{
        return pan(hou,qian%hou);
    }
}

void dfs(int s){

    zongh=1;
    if(fe[s]==0){zongh=1;
//cout<<"e";
        for(int i=1;i<=s-1;i++){
              //  cout<<fe1[i];
            if(fe1[i]){
                zongh*=fe[i];

            }
        }
//cout<<"e";
   // if(a==b){cout<<a<<endl;return;}
//cout<<a<<" zheshi";
    zh1=a/zongh;
//cout<<zh1<<" ";
    if(zongh*zh1<a){
        zh1++;
    }
    p=zh1*zongh-a;
    q=a+p;r=b+p;
    long long zuizui=q*r/pan(q,r);
  //  cout<<zuizui<<" ";
 //   cout<<jiee<<endl;
    if(jiee>zuizui){
        jiee=zuizui;

    }
    return ;
}
        //

    fe1[s]=1;
    dfs(s+1);
    fe1[s]=0;
    dfs(s+1);

   // cout<<jiee<<endl;
}
int main(){
    freopen("chord.in","r",stdin);
    freopen("chord.out","w",stdout);
cin>>c>>t;
/*if(c>=10  and c<=12 ){
        for(int i=1;i<=t;i++){
    cin>>a>>b;
  cout<<a*b<<endl;
}
return 0;
}
*//*
if(c>=1 and c<=9 ){long long ji;
for(int i=1;i<=t;i++){
    cin>>a>>b;
    ji=10000009;
    for(long long x=0;x<=a*b;x++){
        if(ji>(a+x)*(b+x)/pan(a+x,b+x)){
            ji=(a+x)*(b+x)/pan(a+x,b+x);
        }
    }cout<<ji<<endl;}return 0;
}*/
for(int rrr=1;rrr<=t;rrr++){
        jiee=1000000000000000002;
    cin>>a>>b;
    if(a==b){cout<<a<<endl;
    continue;}

    if(a<b){
        long long qqq=a;
        a=b;
        b=qqq;
    }
   // cout<<a<<b;
    for(int i=0;i<=10000;i++){
        fe[i]=0;
    }
    long long zhi=a-b,ll=1,ii=2;
    if(zhi<0)zhi=-zhi;
    while(zhi!=1){

    if(zhi%ii==0){fe[ll++]=ii;zhi/=ii;continue;}
    //i++;
    else{ii++;}

    if(ii%2==0){ii++;}
    }
//cout<<a<<"dd";
jiee=1000000000000000002;
    dfs(1);
   cout<<jiee<<endl;
}
return 0;

}
