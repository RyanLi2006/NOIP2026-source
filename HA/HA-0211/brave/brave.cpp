#include<bits/stdc++.h>

using namespace std;
using E=long long;
const E inf=1e18;
const string Bonely_Muffin="AKNOI2027";

const int HAOIER=(1<<23);
char zyc070419[HAOIER],*zhiyangfan,*larunatrecy;
char baoYangQcfff(){
  if(zhiyangfan==larunatrecy){
    zhiyangfan=zyc070419;
    larunatrecy=zyc070419+fread(zyc070419,1,HAOIER,stdin);
    if(zhiyangfan==larunatrecy) return EOF;
  }
  return *zhiyangfan++;
}

template<class strYwr>
void read(strYwr &x){
  x=0;
  int sgn=0;
  char c=baoYangQcfff();
  while(!isdigit(c)){
    if(c=='-') sgn=1;
    c=baoYangQcfff();
  }
  while(isdigit(c)) x=x*10-'0'+c,c=baoYangQcfff();
  if(sgn) x=-x;
}

void noi2026(){

  int n,q;
  read(n);read(q);

  vector<E> a(n+1),x(n+2),sum(n+1);
  for(int i=1; i<=n; i++) read(a[i]);
  for(int i=1; i<=n; i++){
    read(x[i]);
    sum[i]=sum[i-1]+a[i];
  }
  x[0]=-inf;
  x[n+1]=inf;

  int LG=__lg(n)+1;
  vector<vector<pair<int,E>>> Nxt(LG,vector<pair<int,E>>(n+2,{n+1,-inf}));
  vector<vector<pair<int,E>>> Pre(LG,vector<pair<int,E>>(n+1,{0,-inf}));
  vector<int> nxt(n+1),pre(n+1),depN(n+2),depP(n+1);
  vector<int> stk(1);
  for(int i=1; i<=n; i++){
    while(stk.size()>1&&a[stk.back()]<=a[i]) stk.pop_back();
    pre[i]=stk.back();
    depP[i]=depP[pre[i]]+1;
    Pre[0][i].first=pre[i];
    Pre[0][i].second=a[i]+sum[i];
    stk.emplace_back(i);
  }

  stk=vector<int>(1,n+1);
  for(int i=n; i>=0; i--){
    while(stk.size()>1&&a[stk.back()]<=a[i]) stk.pop_back();
    nxt[i]=stk.back();
    depN[i]=depN[nxt[i]]+1;
    Nxt[0][i].first=nxt[i];
    Nxt[0][i].second=a[i]-sum[i-1];
    stk.emplace_back(i);
  }

  for(int j=1; j<LG; j++){
    for(int i=1; i<=n; i++){
      if(Pre[j-1][i].first){
        Pre[j][i].first=Pre[j-1][Pre[j-1][i].first].first;
        Pre[j][i].second=max(Pre[j-1][i].second,Pre[j-1][Pre[j-1][i].first].second);
      }
      if(Nxt[j-1][i].first<=n){
        Nxt[j][i].first=Nxt[j-1][Nxt[j-1][i].first].first;
        Nxt[j][i].second=max(Nxt[j-1][i].second,Nxt[j-1][Nxt[j-1][i].first].second);
      }
    }
  }

  int Tot=0;
  auto jumpLeft=[&](E pos,E now){
    now+=sum[pos-1];
    int i=pre[pos];
    if(i){
      int d=__lg(depP[i]);
      for(int j=d; i&&j>=0; j--){
        //cerr<<"L "<<n<<' '<<i<<' '<<j<<endl;
        if(Pre[j][i].second<=now){
          i=Pre[j][i].first;
        }
      }
      return i;
    }
    /*while(i){
      if(a[i]+sum[i]>now){
        return i;
      }
      i=pre[i];
    }
    */
    return 0;
  };

  auto jumpRight=[&](E pos,E now){
    now-=sum[pos];
    int i=nxt[pos];
    if(i<=n){
      int d=__lg(depN[i]);
      //cerr<<"at "<<i<<' '<<depN[i]<<endl;
      for(int j=d; i<=n&&j>=0; j--){
        //cerr<<"R "<<n<<' '<<i<<' '<<j<<endl;
        if(Nxt[j][i].second<=now){
          i=Nxt[j][i].first;
        }
      }
      return i;
    }
    /*
    while(i<=n){
      if(a[i]-sum[i-1]>now){
        return i;
      }
      i=nxt[i];
    }
    */
    return n+1;
  };

  auto getPos=[&](E pos){
    int l=1,r=n+1;
    while(l<r){
      int mid=(l+r)>>1;
      if(x[mid]>pos) r=mid;
      else l=mid+1;
    }
    return l;
  };

  for(int tt=1; tt<=q; tt++){
    E now,pos,lim;
    read(now);
    read(pos);
    read(lim);
    int nxt=getPos(pos);
    if(nxt==n+1||lim<x[nxt]-pos){
      cout<<now<<(tt==q?'\n':' ');
      continue;
    }

    // init
    lim-=(x[nxt]-pos);
    pos=x[nxt];
    int l,r,o;
    if(a[nxt]<=now){
      now+=a[nxt];
      l=r=nxt;
      o=1;
    }
    else{
      nxt--;
      if(nxt==0||lim<(pos-x[nxt])){
        cout<<now<<(tt==q?'\n':' ');
        continue;
      }
      lim-=(pos-x[nxt]);
      pos=x[nxt];
      if(a[nxt]<=now){
        now+=a[nxt];
        l=r=nxt;
        o=0;
      }
      else{
        cout<<now<<(tt==q?'\n':' ');
        continue;
      }
    }

    int lstL=-1,lstR=-1;
    while(1){
      if(o==0){
        if(l==lstL&&r==lstR) break;
        lstL=l,lstR=r;
        assert(pos>=x[l]);
        if(pos-x[l]>lim){
          break;
        }
        lim-=(pos-x[l]);
        pos=x[l];
        int p=jumpLeft(l,now);
        if(pos-x[p]>lim){
          int u=getPos(pos-lim-1);
          now+=sum[l-1];
          if(u) now-=sum[u-1];
          break;
        }
        else{
          now+=(sum[l-1]-sum[p]);
          lim-=(pos-x[p]);
          pos=x[p];
          l=p+1;
          o^=1;
        }
      }
      else{
        assert(pos<=x[r]);
        if(x[r]-pos>lim){
          break;
        }
        lim-=(x[r]-pos);
        pos=x[r];
        int p=jumpRight(r,now);
        if(x[p]-pos>lim){
          int u=getPos(pos+lim);
          now+=(sum[u-1]-sum[r]);
          break;
        }
        else{
          now+=(sum[p-1]-sum[r]);
          lim-=(x[p]-pos);
          pos=x[p];
          r=p-1;
          o^=1;
        }
      }
    }

    cout<<now<<(tt==q?'\n':' ');

  }

}

int main(){

  //system("fc brave.out brave10.ans"); return 0;
  freopen("brave.in","r",stdin); freopen("brave.out","w",stdout);

  cin.tie(0),cout.tie(0)->sync_with_stdio(false);

  int cy1999,yxdGGG;
  read(yxdGGG);read(cy1999);
  while(cy1999--) noi2026();

  return 0;
}

// 一去入苍天 苍天远比海更远
