#include "execute.h"

Word trackedDepth(){
	return trackedS.elements();
}

void track(Word w){
	if(trackedS.w)
		trackedS.push(w);
}

void untrack(){
	trackedS.pop();
}
