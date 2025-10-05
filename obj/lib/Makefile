BOOK=${SPD}/books/bookvol8.pamphlet
WORK=${OBJ}/${SYS}/graph
OUTLIB=	${MNT}/${SYS}/lib
OUTBIN=	${MNT}/${SYS}/bin
LIB=    ${OBJ}/${SYS}/lib
TESTFILE=${MNT}/${SYS}/graph/parabola.view
PS=	${MNT}/${SYS}/lib/graph
LISP    =${OBJ}/${SYS}/bin/lisp

PSFiles= ${PS}/colorpoly.ps ${PS}/colorwol.ps  ${PS}/draw.ps      \
         ${PS}/drawIstr.ps  ${PS}/drawarc.ps   ${PS}/drawcolor.ps \
         ${PS}/drawline.ps  ${PS}/drawlines.ps ${PS}/drawpoint.ps \
         ${PS}/drawrect.ps  ${PS}/drawstr.ps   ${PS}/drwfilled.ps \
         ${PS}/end.ps       ${PS}/fillarc.ps   ${PS}/fillpoly.ps  \
         ${PS}/fillwol.ps   ${PS}/header.ps    ${PS}/setup.ps

CFLAGS  = ${CCF} -I${SRC}/include
LDFLAGS = ${LDF} -lX11 -lm -lXpm

VLIBS=${LIB}/sockio-c.o ${LIB}/util.o  ${LIB}/bsdsignal.o 

LIBS= ${VLIBS}      ${LIB}/pixmap.o    ${LIB}/halloc.o  ${LIB}/spadcolors.o \
      ${LIB}/hash.o ${LIB}/xspadfill.o ${LIB}/xdither.o ${LIB}/xshade.o   

CLEFOBJS= ${LIB}/edible.o ${LIB}/fnct-key.o ${LIB}/edin.o ${LIB}/bsdsignal.o \
          ${LIB}/prt.o ${LIB}/wct.o ${LIB}/openpty.o ${LIB}/cursor.o

all: announce ${OUTLIB}/viewman ${OUTLIB}/view2d \
     ${OUTLIB}/view3d ${OUTBIN}/viewalone ${TESTFILE}/data ${PSFiles} \
     ${OUTBIN}/clef finish
	@ echo 0 finished ${BOOK}

announce:
	@ echo ================================
	@ echo Making Graphics tools bookvol8
	@ echo ================================

finish:
	@ echo ================================
	@ echo Finish Graphics tools bookvol8
	@ echo ================================

${OUTLIB}/viewman: ${BOOK}
	@ echo 2 making ${OUTLIB}/viewman from ${BOOK}
	@( cd ${WORK} ; \
	   ${BOOKS}/tanglec ${BOOK} viewman >viewman.c ; \
	   ${CC} ${CFLAGS} -c viewman.c ; \
	   ${CC} ${VLIBS} viewman.o -o ${OUTLIB}/viewman ${LDFLAGS} )

${OUTLIB}/view2d: ${BOOK}
	@ echo 3 making ${OUTLIB}/view2d from ${BOOK}
	@( cd ${WORK} ; \
	   ${BOOKS}/tanglec ${BOOK} view2d >view2d.c ; \
	   ${CC} ${CFLAGS} -c view2d.c ; \
	   ${CC} ${LIBS} view2d.o -o ${OUTLIB}/view2d ${LDFLAGS} )

${OUTLIB}/view3d: ${BOOK}
	@ echo 4 making ${OUTLIB}/view3d from ${BOOK}
	@( cd ${WORK} ; \
	   ${BOOKS}/tanglec ${BOOK} view3d >view3d.c ; \
	   ${CC} ${CFLAGS} -c view3d.c ; \
	   ${CC} ${LIBS} view3d.o -o ${OUTLIB}/view3d ${LDFLAGS} )

${OUTBIN}/viewalone: ${BOOK}
	@ echo 5 making ${OUTBIN}/viewalone from ${BOOK}
	@( cd ${WORK} ; \
	   ${BOOKS}/tanglec ${BOOK} viewalone >viewalone.c ; \
	   ${CC} ${CFLAGS} -c viewalone.c ; \
	   ${CC} ${VLIBS} viewalone.o -o ${OUTBIN}/viewalone ${LDFLAGS} )

${TESTFILE}/data: ${BOOK}
	@ echo 6 making ${TESTFILE} from ${BOOK}
	@ (cd ${TESTFILE} ; \
	   ${BOOKS}/tanglec ${BOOK} "parabola.view/data" >data ; \
	   ${BOOKS}/tanglec ${BOOK} "parabola.view/graph0" >graph0 )

${PS}/%.ps: ${BOOK} 
	@ echo 7 ${PS}/$*.ps from ${BOOK} 
	@ ${BOOKS}/tanglec ${BOOK} "psfiles/$*" >"${PS}/$*.ps"

${OUTBIN}/clef: ${BOOK}
	@ echo 8 making ${OUTBIN}/clef from ${BOOK}
	@( cd ${LIB} ; ${CC} ${CLEFOBJS} -o ${OUTBIN}/clef )

libspad.a: ${BOOK}
	@ echo ======================================
	@ echo BUILDING LIB FILES
	@ echo ======================================
	@ ( cd ${LIB} ; \
	 ${BOOKS}/tanglec ${BOOK} "bsdsignal.c"  >bsdsignal.c ; \
	 ${CC} ${CCF} -c bsdsignal.c ; \
	 ${BOOKS}/tanglec ${BOOK} "cfuns-c.c"    >cfuns-c.c ; \
	 ${CC} ${CCF} -c cfuns-c.c ; \
	 ${BOOKS}/tanglec ${BOOK} "cursor.c"     >cursor.c ; \
	 ${CC} ${CCF} -c cursor.c ; \
	 ${BOOKS}/tanglec ${BOOK} "edin.c"       >edin.c ; \
	 ${CC} ${CCF} -c edin.c ; \
	 ${BOOKS}/tanglec ${BOOK} "fnct-key.c"   >fnct-key.c ; \
	 ${CC} ${CCF} -c fnct-key.c ; \
	 ${BOOKS}/tanglec ${BOOK} "halloc.c"     >halloc.c ; \
	 ${CC} ${CCF} -c halloc.c ; \
	 ${BOOKS}/tanglec ${BOOK} "hash.c"       >hash.c ; \
	 ${CC} ${CCF} -c hash.c ; \
	 ${BOOKS}/tanglec ${BOOK} "openpty.c"    >openpty.c ; \
	 ${CC} ${CCF} -c openpty.c ; \
	 ${BOOKS}/tanglec ${BOOK} "pixmap.c"     >pixmap.c ; \
	 ${CC} ${CCF} -c pixmap.c ; \
	 ${BOOKS}/tanglec ${BOOK} "prt.c"        >prt.c ; \
	 ${CC} ${CCF} -c prt.c ; \
	 ${BOOKS}/tanglec ${BOOK} "sockio-c.c"   >sockio-c.c ; \
	 ${CC} ${CCF} -c sockio-c.c ; \
	 ${BOOKS}/tanglec ${BOOK} "spadcolors.c" >spadcolors.c ; \
	 ${CC} ${CCF} -c spadcolors.c ; \
	 ${BOOKS}/tanglec ${BOOK} "util.c"       >util.c ; \
	 ${CC} ${CCF} -c util.c ; \
	 ${BOOKS}/tanglec ${BOOK} "wct.c"        >wct.c ; \
	 ${CC} ${CCF} -c wct.c ; \
	 ${BOOKS}/tanglec ${BOOK} "xdither.c"    >xdither.c ; \
	 ${CC} ${CCF} -c xdither.c ; \
	 ${BOOKS}/tanglec ${BOOK} "xshade.c"     >xshade.c ; \
	 ${CC} ${CCF} -c xshade.c ; \
	 ${BOOKS}/tanglec ${BOOK} "xspadfill.c"  >xspadfill.c ; \
	 ${CC} ${CCF} -c xspadfill.c ; \
	 ar ru libspad.a *.o ; \
	 ${RANLIB} libspad.a )
	@ ( cd ${LIB} ; \
	 ${BOOKS}/tanglec ${BOOK} "edible.c"  >edible.c ; \
	 ${CC} ${CCF} -c edible.c )

