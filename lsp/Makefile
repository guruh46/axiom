# gcl version 2.6.12
OUT=${OBJ}/${SYS}/bin

all:
	@echo 1 building ${LSP} ${GCLVERSION}

gcldir: 
	@echo 2 building ${GCLVERSION}
	@tar -zxf ${ZIPS}/${GCLVERSION}.tgz
	@(cd ${GCLVERSION}/h ; \
	  echo 3 applying EXTRAS patch to h/linux.defs ; \
	  ${PATCH} <${SPD}/zips/${GCLVERSION}.h.linux.defs.patch )
	@(echo 4 setup ini files for EXTRAS patch ; \
	  touch ${OBJ}/${SYS}/lib/cfuns-c.ini ; \
	  touch ${OBJ}/${SYS}/lib/sockio-c.ini )
	@(cd ${GCLVERSION}/h ; \
	  echo 3 applying EXTRAS patch to h/386-macosx.defs ; \
	  ${PATCH} <${SPD}/zips/${GCLVERSION}.h.386-macosx.defs.patch )
	@(echo 4 setup ini files for EXTRAS patch ; \
	  touch ${OBJ}/${SYS}/lib/cfuns-c.ini ; \
	  touch ${OBJ}/${SYS}/lib/sockio-c.ini )
	@(cd ${GCLVERSION}/o ; \
	  echo 100 applying read.d patch to o/read.d ; \
	  ${PATCH} <${SPD}/zips/${GCLVERSION}.o.read.d.patch )
	@(cd ${GCLVERSION}/lsp ; \
	  echo 7 applying toploop patch to lsp/gcl_mislib.lsp ; \
	  ${PATCH} <${SPD}/zips/${GCLVERSION}.lsp.gcl_mislib.lsp.patch )
	@(cd ${GCLVERSION}/unixport ; \
	  echo 6 applying libspad.a patch to unixport/makefile ; \
	  ${PATCH} <${SPD}/zips/${GCLVERSION}.unixport.makefile.patch )
	@(cd ${GCLVERSION}/lsp ; \
	  echo 30 applying gcl_top.lsp patch to lsp/gcl_top.lsp ; \
	  ${PATCH} <${SPD}/zips/${GCLVERSION}.lsp.gcl_top.lsp.patch )
	@(cd ${GCLVERSION}/cmpnew ; \
	  echo 26 copy gcl_collectfn.lsp to ${OBJ}/${SYS}/lsp/collectfn.lsp ; \
	  cp gcl_collectfn.lsp ${OBJ}/${SYS}/lsp/collectfn.lsp )
	@(cd ${GCLVERSION}/lsp ; \
	  echo 27 copy sys-proclaim.lisp to ${OBJ}/${SYS}/lsp/sys-proclaim.lisp ; \
	  cp sys-proclaim.lisp ${OBJ}/${SYS}/lsp/sys-proclaim.lisp )
	@ cp ${ZIPS}/gcl-2.6.12.gmp4.mpn.k8.fix \
             ${GCLVERSION}/gmp4/mpn/x86_64/k8/redc_1.asm
	@(cd ${GCLVERSION} ; \
	  echo 12a applying configure patch ; \
	  ${PATCH} <${SPD}/zips/${GCLVERSION}.configure.patch )
	@(cd ${GCLVERSION}/cmpnew ; \
	  echo 12b applying gcl compile command patch ; \
	  ${PATCH} <${SPD}/zips/${GCLVERSION}.cmpnew.gcl_cmpmain.lsp.patch )
	@(cd ${GCLVERSION} ; \
	./configure ${GCLOPTS} ; \
	${ENV} ${MAKE} ; \
	echo '(progn (load "cmpnew/gcl_collectfn.lsp")' \
         '(load "lsp/sys-proclaim.lisp") (compiler::emit-fn t)' \
         '(system::save-system "${OUT}/lisp"))' | unixport/saved_gcl )
	@(cd ${GCLVERSION} ; \
          cp ${BOOKS}/tangle.lisp . ; \
	  echo '(compile-file "tangle.lisp")' | ${OUT}/lisp )
	@(cd ${GCLVERSION} ; \
	  echo '(progn (load "tangle.o")' \
                 ' (system::save-system "${OUT}/tangle"))' | ${OUT}/lisp )
	@mv ${OUT}/tangle ${OUT}/lisp 
	@echo 9999 lisp tangle version created
           
	@echo 13 finished system build on `date` | tee >gcldir

ccldir: ${LSP}/ccl/Makefile
	@echo 14 building CCL
	@( cd ccl ; ${ENV} ${MAKE} )

${LSP}/ccl/Makefile: ${LSP}/ccl/Makefile.pamphlet
	@echo 15 making ${LSP}/ccl/Makefile from ${LSP}/ccl/Makefile.pamphlet
	@( cd ccl ; ${DOCUMENT} ${NOISE} Makefile )

document:
	@echo 16 making docs in ${LSP}
	@( cd ccl ; ${ENV} ${MAKE} document )

clean:
	@echo 17 cleaning ${LSP}/ccl
	@( cd ccl ; ${ENV} ${MAKE} clean )

