//
// Programmer:    Craig Stuart Sapp <craig@ccrma.stanford.edu>
// Creation Date: Mon Sep  9 08:07:21 PDT 2024
// Last Modified: Mon Sep  9 08:07:24 PDT 2024
// Filename:      tool-jrpize.h
// URL:           https://github.com/craigsapp/humlib/blob/master/include/tool-jrpize.h
// Syntax:        C++11; humlib
// vim:           syntax=cpp ts=3 noexpandtab nowrap
//
// Description:   Interface for jrpize tool.
//

#ifndef _TOOL_JRPIZE_H_INCLUDED
#define _TOOL_JRPIZE_H_INCLUDED

#include "HumTool.h"
#include "HumdrumFile.h"

#include <ostream>
#include <string>
#include <vector>

namespace hum {

// START_MERGE

class Tool_jrpize : public HumTool {
	public:
		            Tool_jrpize       (void);
		           ~Tool_jrpize       () {};

		bool        run                (HumdrumFileSet& infiles);
		bool        run                (HumdrumFile& infile);
		bool        run                (const std::string& indata, std::ostream& out);
		bool        run                (HumdrumFile& infile, std::ostream& out);

	protected:
		void        initialize         (HumdrumFile& infile);
		void        processFile        (HumdrumFile& infile);
		void        updateKeySignatures(HumdrumFile& infile, int lineindex);
		void        checkDataLine      (HumdrumFile& infile, int lineindex);
		void        clearStates        (void);
		void        addBibliographicRecords(HumdrumFile& infile);
		void        deleteBreaks       (HumdrumFile& infile);
		void        fixEditorialAccidentals(HumdrumFile& infile);
		void        fixInstrumentAbbreviations(HumdrumFile& infile);
		void        addTerminalLongs   (HumdrumFile& infile);
		bool        isInternalSectionBoundary(HumdrumFile& infile, int lineindex);
		bool        markPreviousNoteAsLong(HTp token, bool stopAtRest);
		std::string getVoicesReference(HumdrumFile& infile);
		void        deleteDummyTranspositions(HumdrumFile& infile);
		std::string getDate            (void);
		int         getYear            (void);
		void        adjustSystemDecoration(HumdrumFile& infile);

	private:
		std::vector<std::vector<int>>  m_pstates;
		std::vector<std::vector<int>>  m_kstates;
		std::vector<std::vector<bool>> m_estates;

};

// END_MERGE

} // end namespace hum

#endif /* _TOOL_JRPIZE_H_INCLUDED */
