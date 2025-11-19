// Copyright 2000 by David Rhodes and Robert Dick.
// All rights reserved.

#ifndef T_GRAPH_H_
#define T_GRAPH_H_

/*###########################################################################*/
#include "RVector.h"
#include "TTdag.h"
#include "RString.h"

class ostream;

/*###########################################################################*/
class TGraph {
public:
	TGraph(int offset);
	void print_to(ostream &os) const;
	void print_to_ps(ostream &os) const;
	double h_period() const {return h_period_;}
	friend ostream &operator<<(ostream &os, /**/ const TGraph &tg)
	  {tg.print_to(os); return os;}

private:
		RVector<TTdag> dag_; 
		int tg_offset_;
		double h_period_;
};

/*###########################################################################*/
#endif

