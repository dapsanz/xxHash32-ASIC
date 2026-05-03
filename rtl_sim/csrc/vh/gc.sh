#!/bin/sh
cd csrc/vh
rm -f gc.log gc.err
if ! $VCS_HOME/linux64/bin/clang -m64 -fPIC -O0  -std=c99 -w -c -I$VCS_HOME/include -fbracket-depth=-1 IEEE___STD_LOGIC_1164____1.c  2>> gc.log; then touch gc.err; fi > /dev/null &
if ! $VCS_HOME/linux64/bin/clang -m64 -fPIC -O0  -std=c99 -w -c -I$VCS_HOME/include -fbracket-depth=-1 DEFAULT__DATAPATH__DATAPATH__1.c  2>> gc.log; then touch gc.err; fi > /dev/null &
if ! $VCS_HOME/linux64/bin/clang -m64 -fPIC -O0  -std=c99 -w -c -I$VCS_HOME/include -fbracket-depth=-1 IEEE___NUMERIC_STD____1.c  2>> gc.log; then touch gc.err; fi > /dev/null &
if ! $VCS_HOME/linux64/bin/clang -m64 -fPIC -O0  -std=c99 -w -c -I$VCS_HOME/include -fbracket-depth=-1 DEFAULT__TB_INTERFACE__BEHAVIORAL__1.c  2>> gc.log; then touch gc.err; fi > /dev/null &
if ! $VCS_HOME/linux64/bin/clang -m64 -fPIC -O0  -std=c99 -w -c -I$VCS_HOME/include -fbracket-depth=-1 DEFAULT__CONTROLLER__BEHAVIORAL__1.c  2>> gc.log; then touch gc.err; fi > /dev/null &
if ! $VCS_HOME/linux64/bin/clang -m64 -fPIC -O0  -std=c99 -w -c -I$VCS_HOME/include -fbracket-depth=-1 DEFAULT__REG__BEHAVIORAL__1.c  2>> gc.log; then touch gc.err; fi > /dev/null &
if ! $VCS_HOME/linux64/bin/clang -m64 -fPIC -O0  -std=c99 -w -c -I$VCS_HOME/include -fbracket-depth=-1 DEFAULT__COUNTER__BEHAVIORAL__1.c  2>> gc.log; then touch gc.err; fi > /dev/null &
if ! $VCS_HOME/linux64/bin/clang -m64 -fPIC -O0  -std=c99 -w -c -I$VCS_HOME/include -fbracket-depth=-1 DEFAULT__DATA_BUFFER__BEHAVIORAL__1.c  2>> gc.log; then touch gc.err; fi > /dev/null &
if ! $VCS_HOME/linux64/bin/clang -m64 -fPIC -O0  -std=c99 -w -c -I$VCS_HOME/include -fbracket-depth=-1 DEFAULT__INTERFACE__STRUCTURAL__1.c  2>> gc.log; then touch gc.err; fi > /dev/null &
if ! $VCS_HOME/linux64/bin/clang -m64 -fPIC -O0  -std=c99 -w -c -I$VCS_HOME/include -fbracket-depth=-1 IEEE___STD_LOGIC_TEXTIO____1.c  2>> gc.log; then touch gc.err; fi > /dev/null &
if ! $VCS_HOME/linux64/bin/clang -m64 -fPIC -O0  -std=c99 -w -c -I$VCS_HOME/include -fbracket-depth=-1 DEFAULT__MULT32__BEHAVIORAL__1.c  2>> gc.log; then touch gc.err; fi > /dev/null &
wait
if ! $VCS_HOME/linux64/bin/clang -m64 -fPIC -O2  -std=c99 -w -c -I$VCS_HOME/include -fbracket-depth=-1 DEFAULT__TB_INTERFACE__BEHAVIORAL.c  2>> gc.log; then touch gc.err; fi > /dev/null &
if ! $VCS_HOME/linux64/bin/clang -m64 -fPIC -O2  -std=c99 -w -c -I$VCS_HOME/include -fbracket-depth=-1 DEFAULT__DATAPATH__DATAPATH.c  2>> gc.log; then touch gc.err; fi > /dev/null &
if ! $VCS_HOME/linux64/bin/clang -m64 -fPIC -O2  -std=c99 -w -c -I$VCS_HOME/include -fbracket-depth=-1 DEFAULT__CONTROLLER__BEHAVIORAL.c  2>> gc.log; then touch gc.err; fi > /dev/null &
if ! $VCS_HOME/linux64/bin/clang -m64 -fPIC -O2  -std=c99 -w -c -I$VCS_HOME/include -fbracket-depth=-1 IEEE___NUMERIC_STD__.c  2>> gc.log; then touch gc.err; fi > /dev/null &
if ! $VCS_HOME/linux64/bin/clang -m64 -fPIC -O2  -std=c99 -w -c -I$VCS_HOME/include -fbracket-depth=-1 IEEE___STD_LOGIC_TEXTIO__.c  2>> gc.log; then touch gc.err; fi > /dev/null &
if ! $VCS_HOME/linux64/bin/clang -m64 -fPIC -O2  -std=c99 -w -c -I$VCS_HOME/include -fbracket-depth=-1 DEFAULT__DATA_BUFFER__BEHAVIORAL.c  2>> gc.log; then touch gc.err; fi > /dev/null &
if ! $VCS_HOME/linux64/bin/clang -m64 -fPIC -O2  -std=c99 -w -c -I$VCS_HOME/include -fbracket-depth=-1 DEFAULT__COUNTER__BEHAVIORAL.c  2>> gc.log; then touch gc.err; fi > /dev/null &
if ! $VCS_HOME/linux64/bin/clang -m64 -fPIC -O2  -std=c99 -w -c -I$VCS_HOME/include -fbracket-depth=-1 DEFAULT__REG__BEHAVIORAL.c  2>> gc.log; then touch gc.err; fi > /dev/null &
if ! $VCS_HOME/linux64/bin/clang -m64 -fPIC -O2  -std=c99 -w -c -I$VCS_HOME/include -fbracket-depth=-1 DEFAULT__MULT32__BEHAVIORAL.c  2>> gc.log; then touch gc.err; fi > /dev/null &
if ! $VCS_HOME/linux64/bin/clang -m64 -fPIC -O2  -std=c99 -w -c -I$VCS_HOME/include -fbracket-depth=-1 DEFAULT__INTERFACE__STRUCTURAL.c  2>> gc.log; then touch gc.err; fi > /dev/null &
if ! $VCS_HOME/linux64/bin/clang -m64 -fPIC -O2  -std=c99 -w -c -I$VCS_HOME/include -fbracket-depth=-1 IEEE___STD_LOGIC_1164__.c  2>> gc.log; then touch gc.err; fi > /dev/null &
wait
