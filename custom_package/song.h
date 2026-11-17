#ifndef __SONG_H__
#define __SONG_H__

#include <iostream>
#include <queue>
#include <string>
#include <vector>
#include "priority_queue.h"

using namespace std;

class Song {
  public:
    std::string artist,title;
    int count;

    Song() { }
    Song(const Song &s) : artist(s.artist), title(s.title), count(s.count) { }
    Song(std::string artist,std::string title,int count) :  artist(artist), title(title), count(count) { }

    friend std::ostream& operator<<(std::ostream &out,const Song &s) {
      return out << "Artist: " << s.artist << " Title: " << s.title << " count: " << s.count;
    }

};

bool cmp1(const Song &a, const Song &b) {
  if (a.artist != b.artist) return a.artist < b.artist;
  else if (a.title != b.title) return a.title < b.title;
  return a.count < b.count;
}

bool rcmp1(const Song &a, const Song &b) {
  return cmp1(b, a);
}

bool cmp2(const Song &a, const Song &b) {
  if (a.count != b.count) return a.count > b.count;
  else if (a.artist != b.artist) return a.artist < b.artist;
  return a.title < b.title;
}

bool rcmp2(const Song &a, const Song &b) {
  return cmp2(b, a);
}

//  you have to write something below this line
//  you *MIGHT* have to change the declaration of pq1 and pq2
CP::priority_queue<Song, decltype(&rcmp1)> pq1(rcmp1);
CP::priority_queue<Song, decltype(&rcmp2)> pq2(rcmp2);

#endif
