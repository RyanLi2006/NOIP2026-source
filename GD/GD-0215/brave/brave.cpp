#include<iostream>
#include<algorithm>
#include<cstring>
using namespace std;
using ll=long long;
const int N=5e5+5;
int c,t;
int n,q;
ll a[N];
ll pos[N];
int main(){
  freopen("brave.in","r",stdin);
  freopen("brave.out","w",stdout);
  ios::sync_with_stdio(0);
  cin.tie(0),cout.tie(0);
  cin>>c>>t;
  while(t--){
    cin>>n>>q;
    for(int i=1;i<=n;i++) cin>>a[i];
    for(int i=1;i<=n;i++) cin>>pos[i];
    // seg.build(1,n);
    while(q--){
      ll pw,ps,tim;
      cin>>pw>>ps>>tim;
      int rpt=lower_bound(pos+1,pos+n+1,ps)-pos;
      int lpt=rpt;
      if(rpt>n){
        cout<<pw<<' ';
        continue;
      }
      if(pos[rpt]-ps>tim){
        cout<<pw<<' ';
        continue;
      }
      tim-=pos[rpt]-ps; // has moved to rpoint
      bool left=1; // come from left
      ps=rpt;
      if(pw>=a[rpt]){
        pw+=a[rpt];
      }else left=0,rpt--;
      int lastl=lpt;
      int lastr=rpt;
      while(tim>0){
        // cerr<<"[ "<<ps<<" ]"<<'\n';
        // cerr<<"[ "<<pw<<" ]\n";
        if(left){
          if(rpt==n) break;
          tim-=pos[rpt+1]-pos[ps];
          rpt=ps=rpt+1;
          if(a[rpt]>pw){
            rpt--;
          }else{
            while(tim>=0&&ps<=n&&a[ps]<=pw){
              // cerr<<"[ "<<ps<<" ]"<<'\n';
              // cerr<<"[ "<<pw<<" ]\n";
              pw+=a[ps];
              ps++;
              if(ps<=n) tim-=pos[ps]-pos[ps-1];
              rpt=max(rpt,(int)ps);
            }
          }
          if(ps>n) break;
        }else{
          if(lpt==1) break;
          tim-=pos[ps]-pos[lpt-1];
          lpt=ps=lpt-1;
          if(a[lpt]>pw){
            lpt++;
          }
          while(tim>=0&&ps>=1&&a[ps]<=pw){
            pw+=a[ps];
            ps--;
            if(ps>=1) tim-=pos[ps+1]-pos[ps];
            lpt=min(lpt,(int)ps);
          }
          if(ps<1) break;
        }
        left^=1;
        if(lastl==lpt&&lastr==rpt) break;
        lastl=lpt;
        lastr=rpt;
      }
      cout<<pw<<' ';
      // cerr<<"[ "<<cnt<<" ]\n";
    }

    cout<<'\n';
  }
  cout.flush();
  fclose(stdin);
  fclose(stdout);
  return 0;
}

// #include<iostream>
// #include<algorithm>
// #include<cstring>
// using namespace std;
// using ll=long long;
// const int N=5e5+5;
// int c,t;
// int n,q;
// ll a[N];
// ll pos[N];
// struct ValueInfo{ ll lim,val; };
// class SegTree{
// public:
//   SegTree()=default; ~SegTree()=default;
//   void build(int l,int r){ build(1,l,r); }
//   ValueInfo query(int l,int r,bool left){
//     if(left) return lquery(1,l,r);
//     else return rquery(1,l,r);
//   }
//   int find(int pos,ll v,bool left){
//     if(left) return lfind(1,pos,v);
//     else return rfind(1,pos,v);
//   }
// private:
//   struct SegNode{
//     int l,r;
//     ValueInfo lf,rf;
//   }tr[N<<2];
//   #define lp (p<<1)
//   #define rp (p<<1|1)
//   ValueInfo merge(const ValueInfo&fst,const ValueInfo&snd){
//     ValueInfo res;
//     res.lim=max(fst.lim,snd.lim-fst.val);
//     res.val=fst.val+snd.val;
//     return res;
//   }
//   void pushup(int p){
//     tr[p].lf=merge(tr[lp].lf,tr[rp].lf);
//     tr[p].rf=merge(tr[rp].rf,tr[lp].rf);
//   }
//   void build(int p,int l,int r){
//     tr[p].l=l,tr[p].r=r;
//     if(l==r){
//       tr[p].lf={a[l],a[l]};
//       tr[p].rf={a[l],a[l]};
//       return;
//     }
//     int mid=(l+r)>>1;
//     build(lp,l,mid); build(rp,mid+1,r);
//     pushup(p);
//   }
//   ValueInfo lquery(int p,int l,int r){
//     if(l<=tr[p].l&&tr[p].r<=r) return tr[p].lf;
//     if(l>tr[lp].r) return lquery(rp,l,r);
//     if(tr[rp].l>r) return lquery(lp,l,r);
//     return merge(lquery(lp,l,r),lquery(rp,l,r));
//   }
//   ValueInfo rquery(int p,int l,int r){
//     if(l<=tr[p].l&&tr[p].r<=r) return tr[p].rf;
//     if(l>tr[lp].r) return rquery(rp,l,r);
//     if(tr[rp].l>r) return rquery(lp,l,r);
//     return merge(rquery(rp,l,r),rquery(lp,l,r));
//   }
//   int lfind(int p,int l,ll v){
//     if(tr[p].l==l&&tr[p].lf.lim>v) return -1;
//     if(tr[p].l==tr[p].r){
//       if(tr[p].lf.lim>v) return -1;
//       return tr[p].l;
//     }
//     if(l<=tr[lp].r){
//       int lres=lfind(lp,l,v);
//       if(lres==-1) return -1;
//       if(lres<tr[lp].r) return lres;
//       int rres=lfind(rp,l,v);
//       if(rres==-1) return lres;
//       return rres;
//     }else return lfind(rp,l,v);
//   }
//   int rfind(int p,int r,ll v){
//     if(tr[p].r==r&&tr[p].rf.lim>v) return -1;
//     if(tr[p].l==tr[p].r){
//       if(tr[p].rf.lim>v) return -1;
//       return tr[p].l;
//     }
//     if(tr[rp].l<=r){
//       int rres=rfind(rp,r,v);
//       if(rres==-1) return -1;
//       if(tr[rp].l<rres) return rres;
//       int lres=rfind(lp,r,v);
//       if(lres==-1) return rres;
//       return lres;
//     }else return rfind(lp,r,v);
//   }
//   #undef lp
//   #undef rp
// }seg;
// int tlfind(int left,ll v){
//   int l=left,r=n;
//   while(l<r){
//     int mid=(l+r+1)/2;
//     if(pos[mid]-pos[left]<=v) l=mid;
//     else r=mid-1;
//   }
//   return l;
// }
// int trfind(int right,ll v){
//   int l=1,r=right;
//   while(l<r){
//     int mid=(l+r)/2;
//     if(pos[right]-pos[mid]<=v) r=mid;
//     else l=mid+1;
//   }
//   return r;
// }
// int main(){
//   freopen("brave2.in","r",stdin);
//   freopen("brave2.out","w",stdout);
//   cin>>c>>t;
//   while(t--){
//     cin>>n>>q;
//     for(int i=1;i<=n;i++) cin>>a[i];
//     for(int i=1;i<=n;i++) cin>>pos[i];
//     seg.build(1,n);
//     while(q--){
//       ll pw,ps,tim;
//       cin>>pw>>ps>>tim;
//       int lpt,rpt;
//       lpt=rpt=lower_bound(pos+1,pos+n+1,ps)-pos;
//       if(rpt>n){
//         cout<<pw<<' ';
//         continue;
//       }
//       if(pos[rpt]-ps>tim){
//         cout<<pw<<' ';
//         continue;
//       }
//       int cnt=0;
//       tim-=pos[rpt]-ps; // has moved to rpoint
//       bool left=1; // come from left
//       ps=rpt;
//       if(pw>=a[rpt]){
//         pw+=a[rpt];
//       }else left=0,cnt=1,rpt--;
//       while(tim>0){
//         // cerr<<"[WHILE] "<<"pw= "<<pw<<", ps= "<<ps<<", tim= "<<tim<<'\n';
//         // cerr<<"[WHILE] "<<"lpt= "<<lpt<<", rpt= "<<rpt<<'\n';
//         // cerr<<"[WHILE] "<<"come from left? "<<left<<'\n';
//         if(left){
//           int tpos=tlfind(ps,tim);
//           if(tpos<=rpt) break;
//           int limpos=seg.find(rpt+1,pw,left);
//           // int limpos=limlfind(rpt+1,pw);
//           if(cnt!=0&&(limpos<=rpt+1||limpos==-1)) break;
//           if(limpos<=tpos){
//             // cerr<<"| lim: "<<rpt+1<<" -> "<<limpos<<'\n';
//             // cerr<<"| "<<seg.query(rpt+1,limpos,left).val<<'\n';
//             if(rpt+1<=limpos) pw+=seg.query(rpt+1,limpos,left).val;
//             tim-=pos[limpos]-pos[ps];
//             if(limpos==n) break;
//             ps=limpos;
//           }else{
//             // cerr<<"| time: "<<rpt+1<<" -> "<<limpos<<'\n';
//             // cerr<<"| "<<seg.query(rpt+1,limpos,left).val<<'\n';
//             if(rpt+1<=limpos) pw+=seg.query(rpt+1,tpos,left).val;
//             break;
//           }
//         }else{
//           int tpos=trfind(ps,tim);
//           // cerr<<"[DEBUG] tpos= "<<tpos<<'\n';
//           if(lpt<=tpos) break;
//           int limpos=seg.find(lpt-1,pw,left);
//           // int limpos=limrfind(lpt-1,pw);
//           // cerr<<"[DEBUG] limpos= "<<limpos<<'\n';
//           if(cnt!=0&&(lpt<=limpos||limpos==-1)) break;
//           if(tpos<=limpos){
//             // cerr<<"| lim: "<<limpos<<" -> "<<lpt-1<<'\n';
//             // cerr<<"| "<<seg.query(limpos,lpt-1,left).val<<'\n';
//             if(limpos<=lpt-1) pw+=seg.query(limpos,lpt-1,left).val;
//             tim-=pos[ps]-pos[limpos];
//             if(limpos==1) break;
//             ps=limpos;
//           }else{
//             // cerr<<"| time: "<<limpos<<" -> "<<lpt-1<<'\n';
//             // cerr<<"| "<<seg.query(limpos,lpt-1,left).val<<'\n';
//             if(limpos<=lpt-1) pw+=seg.query(tpos,lpt-1,left).val;
//             break;
//           }
//         }
//         left^=1;
//         cnt++;
//       }
//       cout<<pw<<' ';
//       // cerr<<"[ "<<cnt<<" ]\n";
//     }

//     // cerr<<"Started Check.\n";
//     // while(1){
//     //   int l,r;
//     //   cin>>l>>r;
//     //   if(l==r&&l==0){
//     //     cerr<<"Out!!!\n";
//     //     break;
//     //   }
//     //   ValueInfo ifo=seg.query(l,r,1);
//     //   cerr<<"[CHECK] "<<"[ "<<l<<", "<<r<<" ] -> { "<<ifo.lim<<", "<<ifo.val<<" }\n";
//     // }
//     cout<<'\n';
//   }
//   cout.flush();
//   fclose(stdin);
//   fclose(stdout);
//   return 0;
// }