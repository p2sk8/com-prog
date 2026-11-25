#include <bits/stdc++.h>
using namespace std;

int main() {
    cin.tie(0)->sync_with_stdio(0);

    int n; cin >> n;
    list<pair<int, int>> l;

    for (int i=0; i<n; i++) {
        int op; cin >> op;
        if (op == 2) {
            cout << l.size() << "\n";
            continue;
        }

        int start, end;
        cin >> start >> end;
        l.push_back({ start, end });

        auto it = l.end(); it--;

        while (it != l.begin()) {
            auto prev = it; prev--;

            int prev_start = prev->first;
            int prev_end = prev->second;
            int cur_start = it->first;
            int cur_end = it->second;

            // in right place
            if (cur_start > prev_end + 1) {
                // cout << prev_start << " ";
                // cout << prev_end << " ";
                // cout << cur_start << " ";
                // cout << cur_end << "\n";
                break;
            }

            // move
            if (cur_end < prev_start - 1) {
                swap(it->first, prev->first);
                swap(it->second, prev->second);
                it--;
                continue;
            }

            // merge
            prev->first = min(cur_start, prev_start);
            prev->second = max(cur_end, prev_end);
            l.erase(it);
            it = prev;
        }

        // for (auto p : l) {
        //     cout << p.first << " ";
        //     cout << p.second << "\n";
        // } cout << "\n";
    }

    return 0;
}

/* test
3
1 10 20
1 4 7
2
---
2
===
4
1 10 20
1 4 7
1 5 11
2
---
1
===
9
1 5 10
1 15 20
1 25 30
1 35 40
2
1 7 37
2
1 2 3
2
---
4
1
2
===

5
1 6 11
1 12 18
1 22 23
1 26 30
2
---
3
===

11
1 669 747
1 112 150
1 348 445
1 884 913
1 54 132
1 479 567
1 749 766
1 218 282
1 325 410
1 481 513
2
---
7
===

101
1 145 161
1 231 239
1 741 741
1 461 466
1 629 644
1 466 494
1 789 804
1 552 573
1 358 369
1 854 880
1 250 264
1 136 146
1 605 626
1 951 963
1 358 385
1 36 64
1 655 661
1 420 426
1 63 74
1 177 201
1 31 42
1 181 199
1 186 199
1 10 36
1 422 436
1 310 331
1 77 91
1 46 53
1 635 661
1 505 507
1 44 64
1 229 250
1 756 764
1 23 48
1 594 609
1 545 560
1 740 748
1 548 571
1 880 908
1 278 306
1 431 434
1 225 242
1 595 618
1 915 920
1 332 342
1 168 196
1 207 209
1 580 608
1 867 893
1 130 145
1 24 25
1 882 909
1 10 35
1 35 63
1 886 913
1 851 856
1 938 946
1 548 575
1 91 99
1 539 556
1 591 613
1 604 623
1 906 931
1 363 376
1 641 648
1 840 852
1 813 833
1 357 378
1 520 520
1 453 473
1 151 161
1 9 36
1 695 707
1 401 406
1 515 542
1 184 203
1 646 646
1 919 922
1 448 457
1 278 288
1 582 596
1 470 485
1 640 669
1 417 428
1 791 802
1 710 720
1 120 147
1 221 243
1 660 686
1 501 521
1 798 799
1 158 165
1 948 950
1 450 451
1 234 243
1 728 730
1 755 761
1 547 574
1 126 153
1 27 31
2
---
25
*/
