# Copyright 2000, David Rhodes and Robert Dick
# All rights reserved.
# Use with GNU make.

CC := g++
TO := -o

C_OPTS := -Wall -W -Wpointer-arith -Wno-unused -Woverloaded-virtual \
  -Wno-parentheses -fno-gnu-keywords

L_OPTS := -lstdc++ -lm

# Debug
C_OPTS += -ggdb -DROB_DEBUG

# Profile
#C_OPTS += -p
#L_OPTS += -p -lc_p

# Optimize
# C_OPTS += -s -O3

COMPILE := $(CC) -c $(OPTS) $(C_OPTS)

LINK := $(CC) $(OPTS) $(L_OPTS)

############################################################################## 
# Rules
############################################################################## 
%.o : %.cc
	@echo "***** Compiling -> $@"
	@$(COMPILE) $(TO) $@ $<

%.d : %.cc
	@echo "***** Depending -> $@"
	@sh -ec '$(DEPENDS) $< | $(SED_DEPEND) > $@'

tgff: ArgPack.o DBase.o listman.o main.o PGraph.o psprint.o RGen.o RMath.o RStd.o RString.o TGraph.o TTdag.o
	$(REPORT)
	@echo "***** Linking -> $@"
	@$(LINK) $(TO) $@ $(filter %.o,$^)
	@echo

ArgPack.o: ArgPack.cc RVector.h RStd.h RPair.h RPair.cct RVector.cct \
 ArgPack.h RAlgo.h RAlgo.cct RString.h version.h
DBase.o: DBase.cc DBase.h RString.h RVector.h RStd.h RPair.h RPair.cct \
 RVector.cct ArgPack.h RAlgo.h RAlgo.cct version.h RGen.h Epsilon.h \
 Epsilon.cct RMath.h RMath.cct
PGraph.o: PGraph.cc PGraph.h RVector.h RStd.h RPair.h RPair.cct \
 RVector.cct TTdag.h RString.h dagman.h listman.h ArgPack.h RAlgo.h \
 RAlgo.cct version.h RGen.h RMath.h RMath.cct
RGen.o: RGen.cc RGen.h RVector.h RStd.h RPair.h RPair.cct RVector.cct \
 Epsilon.h Epsilon.cct
RMath.o: RMath.cc RPair.h RStd.h RPair.cct Epsilon.h Epsilon.cct \
 RAlgo.h RAlgo.cct RMath.h RVector.h RVector.cct RGen.h RMath.cct
RStd.o: RStd.cc RStd.h
RString.o: RString.cc RStd.h RString.h RVector.h RPair.h RPair.cct \
 RVector.cct RAlgo.h RAlgo.cct
TGraph.o: TGraph.cc RMath.h RVector.h RStd.h RPair.h RPair.cct \
 RVector.cct RGen.h RMath.cct TGraph.h TTdag.h RString.h dagman.h \
 listman.h ArgPack.h RAlgo.h RAlgo.cct version.h
TTdag.o: TTdag.cc TTdag.h RString.h RVector.h RStd.h RPair.h RPair.cct \
 RVector.cct dagman.h listman.h RMath.h RGen.h RMath.cct Epsilon.h \
 Epsilon.cct ArgPack.h RAlgo.h RAlgo.cct version.h
listman.o: listman.cc listman.h RStd.h
main.o: main.cc RMath.h RVector.h RStd.h RPair.h RPair.cct RVector.cct \
 RGen.h RMath.cct ArgPack.h RAlgo.h RAlgo.cct RString.h version.h \
 TGraph.h TTdag.h dagman.h listman.h PGraph.h DBase.h
psprint.o: psprint.cc RStd.h ArgPack.h RAlgo.h RPair.h RPair.cct \
 RAlgo.cct RString.h RVector.h RVector.cct version.h TGraph.h TTdag.h \
 dagman.h listman.h PGraph.h

